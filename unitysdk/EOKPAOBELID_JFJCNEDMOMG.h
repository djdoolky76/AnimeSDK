#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKPAOBELID;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOKPAOBELID_JFJCNEDMOMG_APDEMPENEJO_OFFSET UNITYSDK_OFFSET(0x19B9F5A0)
#define EOKPAOBELID_JFJCNEDMOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B97510)

inline static constexpr unsigned int EOKPAOBELID_JFJCNEDMOMG_TypeDefinitionIndex = 39626;

class EOKPAOBELID_JFJCNEDMOMG : public ::System::Object
{
public:
	::EOKPAOBELID* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EFLDMFCPIEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_JFJCNEDMOMG__CTOR_OFFSET))(this);
	}

	::System::Void APDEMPENEJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_JFJCNEDMOMG_APDEMPENEJO_OFFSET))(this);
	}
};
