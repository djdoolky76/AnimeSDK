#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class ParticleVfxBakeCache; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_VFXHANDLE_BIND_OFFSET UNITYSDK_OFFSET(0xA7B3960)
#define MIHOYO_HYG_VFXHANDLE_CREATE_1_OFFSET UNITYSDK_OFFSET(0xA7B46E0)
#define MIHOYO_HYG_VFXHANDLE_CREATE_OFFSET UNITYSDK_OFFSET(0xA7B3A80)
#define MIHOYO_HYG_VFXHANDLE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA7B4000)
#define MIHOYO_HYG_VFXHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA7B3FE0)
#define MIHOYO_HYG_VFXHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xA7B3FB0)
#define MIHOYO_HYG_VFXHANDLE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xA7B4B60)
#define MIHOYO_HYG_VFXHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA7B50A0)
#define MIHOYO_HYG_VFXHANDLE_GET_ENTITYHANDLE_OFFSET UNITYSDK_OFFSET(0xA7B4390)
#define MIHOYO_HYG_VFXHANDLE_GET_HASOWNER_OFFSET UNITYSDK_OFFSET(0xA7B3F50)
#define MIHOYO_HYG_VFXHANDLE_GET_ISLOCAL_OFFSET UNITYSDK_OFFSET(0xA7B49C0)
#define MIHOYO_HYG_VFXHANDLE_GET_ISPENDING_OFFSET UNITYSDK_OFFSET(0xA7B4610)
#define MIHOYO_HYG_VFXHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xA7B3880)
#define MIHOYO_HYG_VFXHANDLE_GET_LOCALHANDLE_OFFSET UNITYSDK_OFFSET(0xA7B37F0)
#define MIHOYO_HYG_VFXHANDLE_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0xA7B43A0)
#define MIHOYO_HYG_VFXHANDLE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xA7B3F60)
#define MIHOYO_HYG_VFXHANDLE_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xA7B3640)
#define MIHOYO_HYG_VFXHANDLE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xA7B5190)
#define MIHOYO_HYG_VFXHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xA7B5790)
#define MIHOYO_HYG_VFXHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xA7B50C0)
#define MIHOYO_HYG_VFXHANDLE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xA7B5640)
#define MIHOYO_HYG_VFXHANDLE_SETSPEED_OFFSET UNITYSDK_OFFSET(0xA7B48F0)
#define MIHOYO_HYG_VFXHANDLE_STOP_OFFSET UNITYSDK_OFFSET(0xA7B5590)
#define MIHOYO_HYG_VFXHANDLE_SUBSCRIBEREADY_1_OFFSET UNITYSDK_OFFSET(0xA7B43B0)
#define MIHOYO_HYG_VFXHANDLE_SUBSCRIBEREADY_OFFSET UNITYSDK_OFFSET(0xA7B3660)
#define MIHOYO_HYG_VFXHANDLE_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xA7B49D0)
#define MIHOYO_HYG_VFXHANDLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7B3B30)
#define MIHOYO_HYG_VFXHANDLE_TRYGETBAKECACHE_OFFSET UNITYSDK_OFFSET(0xA7B4170)
#define MIHOYO_HYG_VFXHANDLE_TRYGETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xA7B5860)
#define MIHOYO_HYG_VFXHANDLE_UNBIND_OFFSET UNITYSDK_OFFSET(0xA7B4550)
#define MIHOYO_HYG_VFXHANDLE_UNSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xA7B5A80)
#define MIHOYO_HYG_VFXHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7B4540)
#define MIHOYO_HYG_VFXHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA7B5540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VFXHandle_TypeDefinitionIndex = 3007;

	struct alignas(4) VFXHandle
	{
		static ::miHoYo::HYG::VFXHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::VFXHandle*)Il2CppClass::FromTypeDefinitionIndex(VFXHandle_TypeDefinitionIndex)->GetStaticField(0xF68, 1);
		}
		::System::UInt32 _handle; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 _ownerGuid; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE__CCTOR_OFFSET))();
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_SPEED_OFFSET))(this);
		}

		/*
		::System::Boolean SubscribeReady(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_SUBSCRIBEREADY_OFFSET))(this, B3D271288425E9AB);
		}
		*/

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_ISVALID_OFFSET))(this);
		}

		/*
		::System::Boolean Bind(::B89BE579FD6C6E6D BA08BE248A313259, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
		{
			return ((::System::Boolean(*)(::PVOID, ::B89BE579FD6C6E6D, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_BIND_OFFSET))(this, BA08BE248A313259, E49A4D14513836D4);
		}
		*/

		/*
		static ::miHoYo::HYG::VFXHandle Create(::System::UInt32 E60C781D5FF2FD9B, ::System::UInt64 A44B896FEB8EAF37)
		{
			return ((::miHoYo::HYG::VFXHandle(*)(::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_CREATE_OFFSET))(E60C781D5FF2FD9B, A44B896FEB8EAF37);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean TryGetBakeCache(::miHoYo::HYG::ParticleVfxBakeCache*& EA5FCA61FB827CDF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ParticleVfxBakeCache*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_TRYGETBAKECACHE_OFFSET))(this, EA5FCA61FB827CDF);
		}

		::System::UInt32 get_EntityHandle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_ENTITYHANDLE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_OWNER_OFFSET))(this);
		}

		::System::Boolean get_HasOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_HASOWNER_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_OWNERGUID_OFFSET))(this);
		}

		/*
		::System::Boolean SubscribeReady_1(::System::Action_1<::miHoYo::HYG::VFXHandle>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::VFXHandle>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_SUBSCRIBEREADY_1_OFFSET))(this, B3D271288425E9AB);
		}
		*/

		/*
		::System::Boolean Unbind(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_UNBIND_OFFSET))(this, E49A4D14513836D4);
		}
		*/

		::System::Boolean get_IsPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_ISPENDING_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::VFXHandle Create_1(::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::miHoYo::HYG::VFXHandle(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_CREATE_1_OFFSET))(E60C781D5FF2FD9B, B57A48BA7F25F541);
		}
		*/

		::System::Void SetSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_SETSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Boolean get_IsLocal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_ISLOCAL_OFFSET))(this);
		}

		/*
		::System::Void Subscribe(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_SUBSCRIBE_OFFSET))(this, B3D271288425E9AB);
		}
		*/

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::UInt32 get_LocalHandle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GET_LOCALHANDLE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::VFXHandle FCE701EDA934F910, ::miHoYo::HYG::VFXHandle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_STOP_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::VFXHandle FCE701EDA934F910, ::miHoYo::HYG::VFXHandle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::VFXHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean TryGetGameObject(::UnityEngine::GameObject*& BE688BEEBC74A929)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_TRYGETGAMEOBJECT_OFFSET))(this, BE688BEEBC74A929);
		}

		/*
		::System::Void Unsubscribe(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFXHANDLE_UNSUBSCRIBE_OFFSET))(this, B3D271288425E9AB);
		}
		*/
	};
}
