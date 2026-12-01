#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNMINHIDCEN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEIKINGNEHI__CTOR_OFFSET UNITYSDK_OFFSET(0x18136290)

inline static constexpr unsigned int KEIKINGNEHI_TypeDefinitionIndex = 49727;

class KEIKINGNEHI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CNMINHIDCEN*>* EDOALCADBHI; // 0x10
	::System::UInt32 HGCENEDMJJO; // 0x18
	::System::Int32 BNDDPKGMCKH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKINGNEHI__CTOR_OFFSET))(this);
	}
};
