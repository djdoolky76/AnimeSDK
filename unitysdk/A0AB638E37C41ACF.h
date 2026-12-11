#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B4C26D6D4CFEE048.h"
#include "unitysdk/F7E613E7DC05960E.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/GlobalShaderParamStruct.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }
namespace miHoYo::HYG { class GlobalShaderParamGroup; }
namespace miHoYo::HYG { class GlobalShaderParamOverridesScriptableObject; }
namespace miHoYo::HYG { class GlobalShaderParamScriptableObject; }

#define A0AB638E37C41ACF_A9579C46F64D271C_OFFSET UNITYSDK_OFFSET(0xC281440)
#define A0AB638E37C41ACF_AF53AD3F24021C64_OFFSET UNITYSDK_OFFSET(0xC281930)
#define A0AB638E37C41ACF_B12D16440B15936B_OFFSET UNITYSDK_OFFSET(0xC281FF0)
#define A0AB638E37C41ACF_B2A878F3E82ADF47_OFFSET UNITYSDK_OFFSET(0xC281ED0)
#define A0AB638E37C41ACF_BFA2E453224ABDD0_OFFSET UNITYSDK_OFFSET(0xC281B20)
#define A0AB638E37C41ACF_BFE133804AA848BF_OFFSET UNITYSDK_OFFSET(0xC281DB0)
#define A0AB638E37C41ACF_ECE657E854A1CBF7_OFFSET UNITYSDK_OFFSET(0xC2814F0)
#define A0AB638E37C41ACF_FB799C72F54D1125_OFFSET UNITYSDK_OFFSET(0xC2820A0)

inline static constexpr unsigned int A0AB638E37C41ACF_TypeDefinitionIndex = 12112;

class A0AB638E37C41ACF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::F7E613E7DC05960E>* A9579C46F64D271C(::miHoYo::HYG::GlobalShaderParamScriptableObject* E9F48EC3F395476C)
	{
		return ((::System::Collections::Generic::List_1<::F7E613E7DC05960E>*(*)(::miHoYo::HYG::GlobalShaderParamScriptableObject*))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_A9579C46F64D271C_OFFSET))(E9F48EC3F395476C);
	}

	static ::System::Boolean AF53AD3F24021C64(::miHoYo::HYG::GlobalShaderParamStruct& FB7E3A88246FD4A5, ::B4C26D6D4CFEE048& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GlobalShaderParamStruct&, ::B4C26D6D4CFEE048&))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_AF53AD3F24021C64_OFFSET))(FB7E3A88246FD4A5, E195662459BB85EA);
	}

	static ::System::Collections::Generic::List_1<::F7E613E7DC05960E>* BFA2E453224ABDD0(::Il2CppArray<::miHoYo::HYG::GlobalShaderParamStruct>* B0AFB352047C60B9)
	{
		return ((::System::Collections::Generic::List_1<::F7E613E7DC05960E>*(*)(::Il2CppArray<::miHoYo::HYG::GlobalShaderParamStruct>*))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_BFA2E453224ABDD0_OFFSET))(B0AFB352047C60B9);
	}

	static ::System::Collections::Generic::List_1<::F7E613E7DC05960E>* ECE657E854A1CBF7(::System::Collections::Generic::List_1<::miHoYo::HYG::GlobalShaderParamGroup*>* F6DB68506A230FA0)
	{
		return ((::System::Collections::Generic::List_1<::F7E613E7DC05960E>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::GlobalShaderParamGroup*>*))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_ECE657E854A1CBF7_OFFSET))(F6DB68506A230FA0);
	}

	static ::F7E613E7DC05960E BFE133804AA848BF(::System::String* FBCE0294D880A5AA, ::System::Single E195662459BB85EA, ::System::Boolean A06999F1E4B96F58)
	{
		return ((::F7E613E7DC05960E(*)(::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_BFE133804AA848BF_OFFSET))(FBCE0294D880A5AA, E195662459BB85EA, A06999F1E4B96F58);
	}

	static ::F7E613E7DC05960E B2A878F3E82ADF47(::System::String* FBCE0294D880A5AA, ::UnityEngine::Texture* B8D498C47B287F78, ::System::Boolean A06999F1E4B96F58)
	{
		return ((::F7E613E7DC05960E(*)(::System::String*, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_B2A878F3E82ADF47_OFFSET))(FBCE0294D880A5AA, B8D498C47B287F78, A06999F1E4B96F58);
	}

	static ::System::Collections::Generic::List_1<::F7E613E7DC05960E>* B12D16440B15936B(::miHoYo::HYG::GlobalShaderParamOverridesScriptableObject* E9F48EC3F395476C)
	{
		return ((::System::Collections::Generic::List_1<::F7E613E7DC05960E>*(*)(::miHoYo::HYG::GlobalShaderParamOverridesScriptableObject*))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_B12D16440B15936B_OFFSET))(E9F48EC3F395476C);
	}

	static ::F7E613E7DC05960E FB799C72F54D1125(::System::String* FBCE0294D880A5AA, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Boolean A90F66E83271CB46, ::System::Boolean A06999F1E4B96F58)
	{
		return ((::F7E613E7DC05960E(*)(::System::String*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A0AB638E37C41ACF_FB799C72F54D1125_OFFSET))(FBCE0294D880A5AA, E82EDB15B6C516A7, A90F66E83271CB46, A06999F1E4B96F58);
	}
};
