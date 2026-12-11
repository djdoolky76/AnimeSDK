#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }

#define B60D00EB7FF0F7BD_E94400D7AB1C8C0F_BA93E26CF78E462D_OFFSET UNITYSDK_OFFSET(0xD181E30)
#define B60D00EB7FF0F7BD_E94400D7AB1C8C0F_E548981157DDB735_OFFSET UNITYSDK_OFFSET(0xD181E80)
#define B60D00EB7FF0F7BD_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD181DE0)
#define B60D00EB7FF0F7BD_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD181E20)

inline static constexpr unsigned int B60D00EB7FF0F7BD_E94400D7AB1C8C0F_TypeDefinitionIndex = 17502;

class B60D00EB7FF0F7BD_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B60D00EB7FF0F7BD_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B60D00EB7FF0F7BD_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B60D00EB7FF0F7BD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x107C0, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_EA60DBEA6D455EA2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B60D00EB7FF0F7BD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x107C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B60D00EB7FF0F7BD_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B60D00EB7FF0F7BD_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* BA93E26CF78E462D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B60D00EB7FF0F7BD_E94400D7AB1C8C0F_BA93E26CF78E462D_OFFSET))(this);
	}

	::System::Int32 E548981157DDB735(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::System::UInt32> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::System::UInt32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::System::UInt32>, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::System::UInt32>))((::PBYTE)hIl2Cpp + B60D00EB7FF0F7BD_E94400D7AB1C8C0F_E548981157DDB735_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
