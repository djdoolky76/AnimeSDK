#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/HeightProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/LerpProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/OrientationProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/PositionProcessorType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class EC2E6EC39B726FAD;
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE5A0B0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCE56FE0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETCREATUREMOVEDIR_OFFSET UNITYSDK_OFFSET(0xCE5AA90)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETFLATFALLBACKDIR_OFFSET UNITYSDK_OFFSET(0xCE59D10)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETSTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCE53AD0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xCE59B20)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xCE53D90)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_ISVALID_OFFSET UNITYSDK_OFFSET(0xCE53C10)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCE54560)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCE56810)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE540C0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCE53E50)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xCE539D0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xCE540E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveCommand_TypeDefinitionIndex = 16508;

	struct alignas(4) CreatureMoveCommand
	{
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CreatureMoveCommand_TypeDefinitionIndex)->GetStaticField(0x8F64, 1);
		}
		::UnityEngine::Vector3 startPos; // 0x10
		::UnityEngine::Vector3 endPos; // 0x1C
		::System::Single speed; // 0x28
		::System::Single startTime; // 0x2C
		::miHoYo::HYG::Entities::PositionProcessorType positionProcessor; // 0x30
		::miHoYo::HYG::Entities::HeightProcessorType heightProcessor; // 0x31
		::miHoYo::HYG::Entities::OrientationProcessorType orientationProcessor; // 0x32
		::miHoYo::HYG::Entities::LerpProcessorType lerpProcessor; // 0x33
		::System::Single expectedDuration; // 0x34
		::UnityEngine::Vector3 circleCenter; // 0x38
		::UnityEngine::Vector3 circleStartPos; // 0x44
		::System::Boolean circleClockwise; // 0x50
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::CreaturePointIndex creaturePoint; // 0x58
		::System::Boolean autoHandleAnimation; // 0x68
		::System::Byte _padding1[0x3];
		::System::Single gravity; // 0x6C
		::System::Single forwardLerpSpeed; // 0x70
		::UnityEngine::Vector3 targetForward; // 0x74
		::UnityEngine::Vector3 targetUp; // 0x80
		::System::Single rotationControl; // 0x8C
		::System::Single collisionDetectionDistance; // 0x90
		::System::Single collisionDetectionInterval; // 0x94
		::System::Boolean stopOnCollision; // 0x98
		::System::Byte _padding2[0x3];
		::System::Single arriveThreshold; // 0x9C
		::System::Boolean stopOnTimeout; // 0xA0
		::System::Byte _padding3[0x3];
		::System::UInt32 taskHandle; // 0xA4

		::System::Void _ctor(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single F117D6EABE60D695, ::System::Single F4844B65682B98AA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CTOR_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848, F117D6EABE60D695, F4844B65682B98AA);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single F117D6EABE60D695, ::System::Single F4844B65682B98AA, ::miHoYo::HYG::Entities::PositionProcessorType A91A01F4F5572745, ::miHoYo::HYG::Entities::HeightProcessorType FF3D68D2996DE7A4, ::miHoYo::HYG::Entities::OrientationProcessorType B0272D5D858B71E6, ::miHoYo::HYG::Entities::LerpProcessorType FC8B358050BEDF45, ::System::Single FCADEEDDB8F24831, ::UnityEngine::Vector3 A8FB411F11232BC0, ::UnityEngine::Vector3 BEFA82EB6CC440DB, ::System::Boolean F5348D34D929B3B8, ::miHoYo::HYG::Entities::CreaturePointIndex BCB26BA6196CD121, ::System::Boolean F706B85F79F192FF, ::System::Single B6DFC1E5045AD675, ::System::Single E8BC74E3479535A0, ::UnityEngine::Vector3 A5E048A57FC4FC7D, ::UnityEngine::Vector3 E1EF3EFE82337D6D, ::System::Single EB8EFD5CDF37594D, ::System::Single F5218C8E2A4CEC25, ::System::Single B23DFF6BB650FA03, ::System::Boolean E7E2377949C7B1DA, ::System::Single F17AD7BF6FC7E35A, ::System::Boolean A8A0386431A4D1DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::miHoYo::HYG::Entities::PositionProcessorType, ::miHoYo::HYG::Entities::HeightProcessorType, ::miHoYo::HYG::Entities::OrientationProcessorType, ::miHoYo::HYG::Entities::LerpProcessorType, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::miHoYo::HYG::Entities::CreaturePointIndex, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CTOR_1_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848, F117D6EABE60D695, F4844B65682B98AA, A91A01F4F5572745, FF3D68D2996DE7A4, B0272D5D858B71E6, FC8B358050BEDF45, FCADEEDDB8F24831, A8FB411F11232BC0, BEFA82EB6CC440DB, F5348D34D929B3B8, BCB26BA6196CD121, F706B85F79F192FF, B6DFC1E5045AD675, E8BC74E3479535A0, A5E048A57FC4FC7D, E1EF3EFE82337D6D, EB8EFD5CDF37594D, F5218C8E2A4CEC25, B23DFF6BB650FA03, E7E2377949C7B1DA, F17AD7BF6FC7E35A, A8A0386431A4D1DF);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND__CCTOR_OFFSET))();
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_ISVALID_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		static ::System::Single GetStartTimeStamp()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETSTARTTIMESTAMP_OFFSET))();
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Boolean IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_ISDEFAULT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::CreatureMoveCommand get_Default()
		{
			return ((::miHoYo::HYG::Entities::CreatureMoveCommand(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GET_DEFAULT_OFFSET))();
		}
		*/

		static ::UnityEngine::Vector3 GetFlatFallbackDir(::EC2E6EC39B726FAD* A4AF200095CA1F8E)
		{
			return ((::UnityEngine::Vector3(*)(::EC2E6EC39B726FAD*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETFLATFALLBACKDIR_OFFSET))(A4AF200095CA1F8E);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND___INITREPSERIALIZER_OFFSET))();
		}

		::UnityEngine::Vector3 GetCreatureMoveDir(::EC2E6EC39B726FAD* A4AF200095CA1F8E, ::UnityEngine::Vector3 F562F86014DD0864)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::EC2E6EC39B726FAD*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECOMMAND_GETCREATUREMOVEDIR_OFFSET))(this, A4AF200095CA1F8E, F562F86014DD0864);
		}
	};
}
