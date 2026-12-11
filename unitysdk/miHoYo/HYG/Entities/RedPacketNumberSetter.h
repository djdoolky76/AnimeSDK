#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class ParticleSystemRenderer; }

#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_APPLYROLLFRAME_OFFSET UNITYSDK_OFFSET(0xA891610)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_APPLYWIDTH_OFFSET UNITYSDK_OFFSET(0xA8913A0)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA891910)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xA890D00)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA891B10)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8919B0)
#define MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA891880)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RedPacketNumberSetter_TypeDefinitionIndex = 3387;

	class RedPacketNumberSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_PropIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0xAAE8, 2);
		}
		static ::System::Int32* StaticGet_DigitCountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x7774, 1);
		}
		static ::System::Int32* StaticGet_Number3Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x7778, 1);
		}
		static ::System::Int32* StaticGet_Number1Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x777C, 1);
		}
		static ::System::Int32* StaticGet_Number2Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x7780, 1);
		}
		static ::System::Int32* StaticGet_Number4Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x7784, 1);
		}
		static ::System::Int32* StaticGet_Number5Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RedPacketNumberSetter_TypeDefinitionIndex)->GetStaticField(0x7788, 1);
		}
		// static const ::System::Int32 MaxDigitCount = 0x5; // 0x0
		// static const ::System::Int32 MaxAmount = 0x1869F; // 0x0
		// static const ::System::Single RollSpan; // 0x0
		::UnityEngine::ParticleSystemRenderer* _numberNodeParticleSystemRenderer; // 0x20
		::System::Single _firstDigitDuration; // 0x28
		::System::Single _lastDigitDuration; // 0x2C
		::System::Single _rollCellsPerSecond; // 0x30
		::System::Int32 _referenceDigitCount; // 0x34
		::UnityEngine::ParticleSystemRenderer* _iconParticleSystemRenderer; // 0x38
		::System::Single _iconPivotOffsetPerDigit; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::MaterialPropertyBlock* _propertyBlock; // 0x48
		::Il2CppArray<::System::Int32>* _targets; // 0x50
		::Il2CppArray<::System::Single>* _totalDist; // 0x58
		::Il2CppArray<::System::Single>* _durations; // 0x60
		::System::Int32 _digitCount; // 0x68
		::System::Boolean _rolling; // 0x6C
		::System::Byte _padding1[0x3];
		::System::Single _elapsed; // 0x70
		::UnityEngine::Vector3 _baseScale; // 0x74
		::System::Boolean _baseScaleCaptured; // 0x80
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector3 _iconBasePivot; // 0x84
		::System::Boolean _iconBasePivotCaptured; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER__CCTOR_OFFSET))();
		}

		::System::Void SetNumber(::System::Int32 FD8F9022F77992C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_SETNUMBER_OFFSET))(this, FD8F9022F77992C4);
		}

		::System::Void ApplyWidth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_APPLYWIDTH_OFFSET))(this);
		}

		::System::Void ApplyRollFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_APPLYROLLFRAME_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REDPACKETNUMBERSETTER_UPDATE_OFFSET))(this);
		}
	};
}
