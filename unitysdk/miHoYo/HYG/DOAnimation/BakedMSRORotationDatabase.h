#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/BakedMSROMode.h"

namespace System { class Object; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Avatar; }
namespace miHoYo::HYG::DOAnimation { class BakedMSRORotationDatabase_Record; }

#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_A3580FEB1EFA4F66_OFFSET UNITYSDK_OFFSET(0xB00E1F0)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_A9FB5AD1DF7D1674_OFFSET UNITYSDK_OFFSET(0xB00E000)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B32113E502DB0F3A_OFFSET UNITYSDK_OFFSET(0xB00E160)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B991C94D36441D33_OFFSET UNITYSDK_OFFSET(0xB00DFC0)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B9EC5532DF8A632E_OFFSET UNITYSDK_OFFSET(0xB00E170)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_ED9D791EC555638C_OFFSET UNITYSDK_OFFSET(0xB00E1B0)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB00E4A0)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB00DFD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int BakedMSRORotationDatabase_TypeDefinitionIndex = 5884;

	class BakedMSRORotationDatabase : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Il2CppArray<::System::Double>** StaticGet_A9F2BEC1E97ACB13()
		{
			return (::Il2CppArray<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(BakedMSRORotationDatabase_TypeDefinitionIndex)->GetStaticField(0xB958, 2);
		}
		static ::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase** StaticGet_B8D57D5CB3BB6D6D()
		{
			return (::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase**)Il2CppClass::FromTypeDefinitionIndex(BakedMSRORotationDatabase_TypeDefinitionIndex)->GetStaticField(0xB960, 2);
		}
		::Il2CppArray<::System::Object*>* _records; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE__CCTOR_OFFSET))();
		}

		::System::Void B991C94D36441D33(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B991C94D36441D33_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase* A9FB5AD1DF7D1674()
		{
			return ((::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_A9FB5AD1DF7D1674_OFFSET))();
		}

		::Il2CppArray<::System::Object*>* B32113E502DB0F3A()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B32113E502DB0F3A_OFFSET))(this);
		}

		static ::System::Void B9EC5532DF8A632E(::miHoYo::HYG::DOAnimation::BakedMSROMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::BakedMSROMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_B9EC5532DF8A632E_OFFSET))(E195662459BB85EA);
		}

		static ::miHoYo::HYG::DOAnimation::BakedMSROMode ED9D791EC555638C()
		{
			return ((::miHoYo::HYG::DOAnimation::BakedMSROMode(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_ED9D791EC555638C_OFFSET))();
		}

		::System::Boolean A3580FEB1EFA4F66(::UnityEngine::AnimationClip* EB780E04E31A524D, ::UnityEngine::Avatar* E066A3A7FCE3DFA2, ::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase_Record*& F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::Avatar*, ::miHoYo::HYG::DOAnimation::BakedMSRORotationDatabase_Record*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_A3580FEB1EFA4F66_OFFSET))(this, EB780E04E31A524D, E066A3A7FCE3DFA2, F9C291AAA6D3D08C);
		}
	};
}
