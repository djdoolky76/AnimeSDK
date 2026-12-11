#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define SPINE_MATHUTILS_ATAN2DEG_OFFSET UNITYSDK_OFFSET(0x144C1440)
#define SPINE_MATHUTILS_ATAN2_OFFSET UNITYSDK_OFFSET(0x144C1400)
#define SPINE_MATHUTILS_CLAMP_OFFSET UNITYSDK_OFFSET(0x144C1420)
#define SPINE_MATHUTILS_COS_OFFSET UNITYSDK_OFFSET(0x144C13C0)
#define SPINE_MATHUTILS_SIN_OFFSET UNITYSDK_OFFSET(0x144C13E0)
#define SPINE_MATHUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x144C1370)

namespace Spine
{
	inline static constexpr unsigned int MathUtils_TypeDefinitionIndex = 58525;

	class MathUtils : public ::System::Object
	{
	public:
		static ::System::Random** StaticGet_random()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(MathUtils_TypeDefinitionIndex)->GetStaticField(0x2CF80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_MATHUTILS__CCTOR_OFFSET))();
		}

		static ::System::Single Cos(::System::Single BA5733BBC96565D5)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_COS_OFFSET))(BA5733BBC96565D5);
		}

		static ::System::Single Sin(::System::Single BA5733BBC96565D5)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_SIN_OFFSET))(BA5733BBC96565D5);
		}

		static ::System::Single Atan2(::System::Single B2FA2A8D8BA6CCE4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_ATAN2_OFFSET))(B2FA2A8D8BA6CCE4, EFF1A49B2A0B062F);
		}

		static ::System::Single Clamp(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_CLAMP_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Single Atan2Deg(::System::Single B2FA2A8D8BA6CCE4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_MATHUTILS_ATAN2DEG_OFFSET))(B2FA2A8D8BA6CCE4, EFF1A49B2A0B062F);
		}
	};
}
