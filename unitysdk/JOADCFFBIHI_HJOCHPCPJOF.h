#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOADCFFBIHI_HJOCHPCPJOF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x163E8630)
#define JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E8F00)
#define JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x163E8F60)
#define JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x163E8F10)
#define JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163E8620)
#define JOADCFFBIHI_HJOCHPCPJOF__CTOR_OFFSET UNITYSDK_OFFSET(0x163E8610)

inline static constexpr unsigned int JOADCFFBIHI_HJOCHPCPJOF_TypeDefinitionIndex = 67597;

class JOADCFFBIHI_HJOCHPCPJOF : public ::System::Object
{
public:
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* IBNJCAGODID; // 0x18
	::System::Collections::Generic::List_1<::System::Boolean>* LGDNBHNMGFG; // 0x20
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x28
	::System::Object* JDGPOCBBICN; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* JJDNJAOEKCE; // 0x38
	::System::String* LMECNDPAGAN; // 0x40
	::Foundation::AssetRequestHandle LNLIKAJMFKP; // 0x48
	::System::Int32 HMOKJJNKEHB; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::System::Int32 HJFEGALJGJA; // 0x70
	::System::Single LNNEDIMBNEK; // 0x74
	::System::Single OEHEJJMOCKB; // 0x78

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJOCHPCPJOF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
