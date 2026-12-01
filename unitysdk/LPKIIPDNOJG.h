#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHCGBAKMCIF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Renderer; }

#define LPKIIPDNOJG_CDLPFEJPNFB_1_OFFSET UNITYSDK_OFFSET(0x15643A70)
#define LPKIIPDNOJG_CDLPFEJPNFB_OFFSET UNITYSDK_OFFSET(0x156438B0)
#define LPKIIPDNOJG_OIFJJBONOJI_1_OFFSET UNITYSDK_OFFSET(0x15643FB0)
#define LPKIIPDNOJG_OIFJJBONOJI_OFFSET UNITYSDK_OFFSET(0x15643CD0)
#define LPKIIPDNOJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15643810)
#define LPKIIPDNOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x15643800)

inline static constexpr unsigned int LPKIIPDNOJG_TypeDefinitionIndex = 88220;

class LPKIIPDNOJG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::MHCGBAKMCIF*>** StaticGet_INNBIKMJIND()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::MHCGBAKMCIF*>**)Il2CppClass::FromTypeDefinitionIndex(LPKIIPDNOJG_TypeDefinitionIndex)->GetStaticField(0x4F6A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKIIPDNOJG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPKIIPDNOJG__CCTOR_OFFSET))();
	}

	static ::System::Void CDLPFEJPNFB(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + LPKIIPDNOJG_CDLPFEJPNFB_OFFSET))(GGDALJNCDKN);
	}

	static ::System::Void CDLPFEJPNFB_1(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + LPKIIPDNOJG_CDLPFEJPNFB_1_OFFSET))(IAGGGPHODLN);
	}

	static ::System::Void OIFJJBONOJI(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + LPKIIPDNOJG_OIFJJBONOJI_OFFSET))(GGDALJNCDKN);
	}

	static ::System::Void OIFJJBONOJI_1(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + LPKIIPDNOJG_OIFJJBONOJI_1_OFFSET))(IAGGGPHODLN);
	}
};
