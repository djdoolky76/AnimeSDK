#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class OAALICBPEFO;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_AWAKE_OFFSET UNITYSDK_OFFSET(0x16E8B3C0)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_DCBPEDENHHK_OFFSET UNITYSDK_OFFSET(0x16E8C2C0)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_FPGNEEGKAJO_OFFSET UNITYSDK_OFFSET(0x16E8CC20)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_GETCURVEHELPER_OFFSET UNITYSDK_OFFSET(0x16E8B560)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_MDPAPJAPKNH_OFFSET UNITYSDK_OFFSET(0x16E8CED0)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16E8BB20)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16E8B720)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_PCKPOBOGAKJ_OFFSET UNITYSDK_OFFSET(0x16E8BCB0)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE_PKOHGBHLEPA_OFFSET UNITYSDK_OFFSET(0x16E8BEF0)
#define MOLEMOLE_MONORAWIMAGEBASEDCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x16E8BC60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRawImageBasedCurve_TypeDefinitionIndex = 55903;

	class MonoRawImageBasedCurve : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::RawImage* AHKJBCGGHOC; // 0x18
		::UnityEngine::UI::Text* EAHIDPLLGHJ; // 0x20
		::UnityEngine::UI::Text* DOKAHIFHDGI; // 0x28
		::UnityEngine::UI::Text* AICJDKCICNK; // 0x30
		::UnityEngine::UI::Text* BALHMFCDEEI; // 0x38
		::UnityEngine::UI::Text* BMHOKPAAGEJ; // 0x40
		::UnityEngine::Texture2D* MFHAIKGDGHG; // 0x48
		::System::Boolean HIKKIDOEAGA; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_AWAKE_OFFSET))(this);
		}

		::OAALICBPEFO* GetCurveHelper()
		{
			return ((::OAALICBPEFO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_GETCURVEHELPER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_ONDISABLE_OFFSET))(this);
		}

		::System::Void PCKPOBOGAKJ(::System::Int32 MCPLCKFOKCN, ::System::Int32 BLPCAOCIAPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_PCKPOBOGAKJ_OFFSET))(this, MCPLCKFOKCN, BLPCAOCIAPK);
		}

		::System::Void PKOHGBHLEPA(::System::Single OLKFMDAICCB, ::System::Single KJNANNCMECO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_PKOHGBHLEPA_OFFSET))(this, OLKFMDAICCB, KJNANNCMECO);
		}

		::System::Void DCBPEDENHHK(::System::Single OLKFMDAICCB, ::System::Single KJNANNCMECO, ::System::String* MLDKJGPIENO, ::System::String* NEHCFJOIMHL, ::System::String* NHKEOFJCJNA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_DCBPEDENHHK_OFFSET))(this, OLKFMDAICCB, KJNANNCMECO, MLDKJGPIENO, NEHCFJOIMHL, NHKEOFJCJNA);
		}

		::System::Void FPGNEEGKAJO(::System::String* MLDKJGPIENO, ::System::String* NEHCFJOIMHL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_FPGNEEGKAJO_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL);
		}

		::System::Void MDPAPJAPKNH(::System::String* NHKEOFJCJNA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORAWIMAGEBASEDCURVE_MDPAPJAPKNH_OFFSET))(this, NHKEOFJCJNA);
		}
	};
}
