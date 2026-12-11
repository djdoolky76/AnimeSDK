#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/CaretPosition.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/TMPro/TMP_TextUtilities_LineSegment.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace TMPro { class TMP_Text; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define TMPRO_TMP_TEXTUTILITIES_DISTANCETOLINE_OFFSET UNITYSDK_OFFSET(0x14F2CA30)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGCHARACTER_OFFSET UNITYSDK_OFFSET(0x14F2F1E0)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINE_OFFSET UNITYSDK_OFFSET(0x14F2EF80)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINK_OFFSET UNITYSDK_OFFSET(0x14F32340)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGWORD_OFFSET UNITYSDK_OFFSET(0x14F2F730)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTERONLINE_OFFSET UNITYSDK_OFFSET(0x14F31330)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTER_OFFSET UNITYSDK_OFFSET(0x14F30600)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINE_OFFSET UNITYSDK_OFFSET(0x14F2EB20)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINK_OFFSET UNITYSDK_OFFSET(0x14F2CBE0)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTWORD_OFFSET UNITYSDK_OFFSET(0x14F2A690)
#define TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_1_OFFSET UNITYSDK_OFFSET(0x14F32030)
#define TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x14F303C0)
#define TMPRO_TMP_TEXTUTILITIES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F31240)
#define TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODELOWERCASE_OFFSET UNITYSDK_OFFSET(0x14F2E9E0)
#define TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F30370)
#define TMPRO_TMP_TEXTUTILITIES_HEXTOINT_OFFSET UNITYSDK_OFFSET(0x14F2A670)
#define TMPRO_TMP_TEXTUTILITIES_INTERSECTLINEPLANE_OFFSET UNITYSDK_OFFSET(0x14F2EDE0)
#define TMPRO_TMP_TEXTUTILITIES_ISINTERSECTINGRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14F30110)
#define TMPRO_TMP_TEXTUTILITIES_POINTINTERSECTRECTANGLE_OFFSET UNITYSDK_OFFSET(0x14F2C8C0)
#define TMPRO_TMP_TEXTUTILITIES_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x14F2C4A0)
#define TMPRO_TMP_TEXTUTILITIES_STRINGHEXTOINT_OFFSET UNITYSDK_OFFSET(0x14F31F70)
#define TMPRO_TMP_TEXTUTILITIES_TOLOWERFAST_OFFSET UNITYSDK_OFFSET(0x14F2EAC0)
#define TMPRO_TMP_TEXTUTILITIES_TOUPPERASCIIFAST_OFFSET UNITYSDK_OFFSET(0x14F2F6E0)
#define TMPRO_TMP_TEXTUTILITIES_TOUPPERFAST_OFFSET UNITYSDK_OFFSET(0x14F312F0)
#define TMPRO_TMP_TEXTUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F31210)

namespace TMPro
{
	inline static constexpr unsigned int TMP_TextUtilities_TypeDefinitionIndex = 55617;

	class TMP_TextUtilities : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_rectWorldCorners()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(TMP_TextUtilities_TypeDefinitionIndex)->GetStaticField(0x2A078, 2);
		}
		// static const ::System::String* k_lookupStringL; // 0x0
		// static const ::System::String* k_lookupStringU; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES__CCTOR_OFFSET))();
		}

		static ::System::Int32 HexToInt(::System::Char F3C2BA6839587B67)
		{
			return ((::System::Int32(*)(::System::Char))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_HEXTOINT_OFFSET))(F3C2BA6839587B67);
		}

		static ::System::Int32 FindNearestWord(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTWORD_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Int32 FindNearestLink(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINK_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::UInt32 GetSimpleHashCodeLowercase(::System::String* F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODELOWERCASE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Int32 FindNearestLine(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINE_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Boolean IntersectLinePlane(::TMPro::TMP_TextUtilities_LineSegment FE365B8C6E97B6BF, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector3& E6D502D788DAF04A)
		{
			return ((::System::Boolean(*)(::TMPro::TMP_TextUtilities_LineSegment, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_INTERSECTLINEPLANE_OFFSET))(FE365B8C6E97B6BF, F9EF1CDB5AE4F0DF, F759DBE7323C3CDF, E6D502D788DAF04A);
		}

		static ::System::Int32 FindIntersectingLine(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINE_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Int32 FindIntersectingCharacter(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean A887C6B708D2ADD8)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGCHARACTER_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14, A887C6B708D2ADD8);
		}

		static ::System::UInt32 ToUpperASCIIFast(::System::UInt32 A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_TOUPPERASCIIFAST_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Char ToLowerFast(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_TOLOWERFAST_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean PointIntersectRectangle(::UnityEngine::Vector3 BE07DDE78696B027, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894, ::UnityEngine::Vector3 AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_POINTINTERSECTRECTANGLE_OFFSET))(BE07DDE78696B027, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C);
		}

		static ::System::Single DistanceToLine(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_DISTANCETOLINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F9EF1CDB5AE4F0DF);
		}

		static ::System::Int32 FindIntersectingWord(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGWORD_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Boolean IsIntersectingRectTransform(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_ISINTERSECTINGRECTTRANSFORM_OFFSET))(BA9352B13B97C512, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Int32 GetSimpleHashCode(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Int32 GetCursorIndexFromPosition(::TMPro::TMP_Text* B836068708513E1E, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET))(B836068708513E1E, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Int32 FindNearestCharacter(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean A887C6B708D2ADD8)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTER_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14, A887C6B708D2ADD8);
		}

		static ::System::Int32 GetHashCode(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_GETHASHCODE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Int32 FindNearestCharacterOnLine(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Int32 FE365B8C6E97B6BF, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean A887C6B708D2ADD8)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTERONLINE_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, FE365B8C6E97B6BF, F5E5245F24835D14, A887C6B708D2ADD8);
		}

		static ::System::Int32 StringHexToInt(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_STRINGHEXTOINT_OFFSET))(F26414C46C419C55);
		}

		static ::System::Boolean ScreenPointToWorldPointInRectangle(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3& FBF52C6C55151B2D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET))(FC109E6EB61D841E, FA9153B5B137683B, A28C0032EBE9726B, FBF52C6C55151B2D);
		}

		static ::System::Int32 GetCursorIndexFromPosition_1(::TMPro::TMP_Text* B836068708513E1E, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14, ::TMPro::CaretPosition& ECBFB865CE617140)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::TMPro::CaretPosition&))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_1_OFFSET))(B836068708513E1E, E9B0D312D0999C8E, F5E5245F24835D14, ECBFB865CE617140);
		}

		static ::System::Int32 FindIntersectingLink(::TMPro::TMP_Text* A2844BA7B3ADC246, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Int32(*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINK_OFFSET))(A2844BA7B3ADC246, E9B0D312D0999C8E, F5E5245F24835D14);
		}

		static ::System::Char ToUpperFast(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_TOUPPERFAST_OFFSET))(A9CF98C4ADA39894);
		}
	};
}
