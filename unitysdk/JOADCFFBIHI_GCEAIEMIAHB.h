#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ShaderVariantCollection; }

#define JOADCFFBIHI_GCEAIEMIAHB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1811C5E0)
#define JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1811D010)
#define JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1811D070)
#define JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1811D020)
#define JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1811C5D0)
#define JOADCFFBIHI_GCEAIEMIAHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1811C5C0)

inline static constexpr unsigned int JOADCFFBIHI_GCEAIEMIAHB_TypeDefinitionIndex = 67596;

class JOADCFFBIHI_GCEAIEMIAHB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::ShaderVariantCollection*>* LAJJIFNKPLK; // 0x10
	::Foundation::AssetRequestHandle NOIPHBKFPJO; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* JJDNJAOEKCE; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* IBNJCAGODID; // 0x40
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x48
	::System::Object* JDGPOCBBICN; // 0x50
	::System::String* LMECNDPAGAN; // 0x58
	::UnityEngine::ShaderVariantCollection* HLFNOHGBJIL; // 0x60
	::System::Collections::Generic::List_1<::System::Boolean>* LGDNBHNMGFG; // 0x68
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x70
	::System::Single ECMDOIMPINM; // 0x78
	::System::Int32 MKKFGKAKCJO; // 0x7C
	::System::Int32 HMOKJJNKEHB; // 0x80
	::System::Single OEHEJJMOCKB; // 0x84
	::System::Int32 MEBICBCBNME; // 0x88
	::System::Int32 JIILDCMIKNF; // 0x8C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GCEAIEMIAHB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
