#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOADCFFBIHI_KEAMBMJADEN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x163E8F90)
#define JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E9860)
#define JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E98C0)
#define JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x163E9870)
#define JOADCFFBIHI_KEAMBMJADEN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163E8F80)
#define JOADCFFBIHI_KEAMBMJADEN__CTOR_OFFSET UNITYSDK_OFFSET(0x163E8F70)

inline static constexpr unsigned int JOADCFFBIHI_KEAMBMJADEN_TypeDefinitionIndex = 67585;

class JOADCFFBIHI_KEAMBMJADEN : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::String* LMECNDPAGAN; // 0x18
	::Foundation::AssetRequestHandle LNLIKAJMFKP; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* JJDNJAOEKCE; // 0x40
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x48
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x50
	::System::Collections::Generic::List_1<::System::Boolean>* LGDNBHNMGFG; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* IBNJCAGODID; // 0x60
	::System::Int32 HMOKJJNKEHB; // 0x68
	::System::Single ECMDOIMPINM; // 0x6C
	::System::Int32 MKKFGKAKCJO; // 0x70
	::System::Int32 JIILDCMIKNF; // 0x74
	::System::Single OEHEJJMOCKB; // 0x78

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_KEAMBMJADEN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
