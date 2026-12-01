#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MFADKANMGKI;
namespace UnityEngine { class RectTransform; }

#define ELJBANCGDPJ_CBHFPNFJABK_OFFSET UNITYSDK_OFFSET(0x1BAD1620)
#define ELJBANCGDPJ_DGEDKGFFKLL_OFFSET UNITYSDK_OFFSET(0x1BAD17F0)
#define ELJBANCGDPJ_MDPIIFDLDEO_OFFSET UNITYSDK_OFFSET(0x1BAD1900)
#define ELJBANCGDPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD1610)

inline static constexpr unsigned int ELJBANCGDPJ_TypeDefinitionIndex = 93701;

class ELJBANCGDPJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJBANCGDPJ__CTOR_OFFSET))(this);
	}

	static ::System::Void CBHFPNFJABK(::MFADKANMGKI* PMNDIILALMI, ::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::MFADKANMGKI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ELJBANCGDPJ_CBHFPNFJABK_OFFSET))(PMNDIILALMI, JHJHKGKICBB);
	}

	static ::System::Void DGEDKGFFKLL(::MFADKANMGKI* PMNDIILALMI, ::UnityEngine::Vector2& FEBIJDMJKMB)
	{
		return ((::System::Void(*)(::MFADKANMGKI*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + ELJBANCGDPJ_DGEDKGFFKLL_OFFSET))(PMNDIILALMI, FEBIJDMJKMB);
	}

	static ::System::Void MDPIIFDLDEO(::UnityEngine::RectTransform* CEDHKPOKMKM, ::Il2CppArray<::UnityEngine::Vector2>*& PFCIHAIKJMB)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::Il2CppArray<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + ELJBANCGDPJ_MDPIIFDLDEO_OFFSET))(CEDHKPOKMKM, PFCIHAIKJMB);
	}
};
