#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMIMGGBDPOF.h"

class MPIJBDBCBAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHJABDBIOAI_ODNABJCKPEO_OFFSET UNITYSDK_OFFSET(0x156AC170)
#define EHJABDBIOAI__CTOR_OFFSET UNITYSDK_OFFSET(0x156AC3C0)

inline static constexpr unsigned int EHJABDBIOAI_TypeDefinitionIndex = 89962;

class EHJABDBIOAI : public ::MMIMGGBDPOF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJABDBIOAI__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MPIJBDBCBAJ*>* ODNABJCKPEO()
	{
		return ((::System::Collections::Generic::List_1<::MPIJBDBCBAJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJABDBIOAI_ODNABJCKPEO_OFFSET))(this);
	}
};
