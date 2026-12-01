#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define SIRENIX_ODININSPECTOR_ANIMATIONCURVEDRAWERSETTINGATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x20AB0230)
#define SIRENIX_ODININSPECTOR_ANIMATIONCURVEDRAWERSETTINGATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x20AB01E0)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int AnimationCurveDrawerSettingAttribute_TypeDefinitionIndex = 8708;

	class AnimationCurveDrawerSettingAttribute : public ::System::Attribute
	{
	public:
		::System::String* ValueAxisMinValGetter; // 0x10
		::System::String* TimeAxisMaxValGetter; // 0x18
		::System::String* ValueAxisMaxValGetter; // 0x20
		::System::String* TimeAxisMinValGetter; // 0x28
		::System::Single TimeAxisMinVal; // 0x30
		::UnityEngine::Color LineColor; // 0x34
		::System::Single ValueAxisMaxVal; // 0x44
		::System::Single TimeAxisMaxVal; // 0x48
		::System::Boolean TimeAxisIsInf; // 0x4C
		::System::Boolean ValueAxisIsInf; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Single ValueAxisMinVal; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_ANIMATIONCURVEDRAWERSETTINGATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single r, ::System::Single g, ::System::Single b, ::System::Single a)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_ANIMATIONCURVEDRAWERSETTINGATTRIBUTE__CTOR_1_OFFSET))(this, r, g, b, a);
		}
	};
}
