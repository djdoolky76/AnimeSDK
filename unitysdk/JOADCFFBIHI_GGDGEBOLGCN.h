#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ShaderVariantCollection; }

#define JOADCFFBIHI_GGDGEBOLGCN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x182982A0)
#define JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x182987B0)
#define JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18298810)
#define JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x182987C0)
#define JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18298290)
#define JOADCFFBIHI_GGDGEBOLGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x18298280)

inline static constexpr unsigned int JOADCFFBIHI_GGDGEBOLGCN_TypeDefinitionIndex = 67579;

class JOADCFFBIHI_GGDGEBOLGCN : public ::System::Object
{
public:
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* JJDNJAOEKCE; // 0x18
	::Foundation::AssetRequestHandle EMGHCHFKLMG; // 0x20
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x40
	::UnityEngine::ShaderVariantCollection* CEMEJJDJADB; // 0x48
	::System::Object* JDGPOCBBICN; // 0x50
	::System::Int32 PAMNHBENJHA; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::Int32 KELNKCHDMDN; // 0x60
	::System::Int32 NGOGGJOFJKL; // 0x64

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GGDGEBOLGCN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
