#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FAMGIAAPFCF_JIDMGHOPHIB.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/Rect.h"

#define FAMGIAAPFCF_BFLGMNCBNLG_1_OFFSET UNITYSDK_OFFSET(0x1BB01CF0)
#define FAMGIAAPFCF_BFLGMNCBNLG_OFFSET UNITYSDK_OFFSET(0x1BB01C50)
#define FAMGIAAPFCF_HBFGCFCDLLA_OFFSET UNITYSDK_OFFSET(0x1BB017A0)
#define FAMGIAAPFCF_IHCNFOCKLNE_OFFSET UNITYSDK_OFFSET(0x1BB013C0)
#define FAMGIAAPFCF_ILGFFLHPEFF_1_OFFSET UNITYSDK_OFFSET(0x1BB02540)
#define FAMGIAAPFCF_ILGFFLHPEFF_OFFSET UNITYSDK_OFFSET(0x1BB01830)
#define FAMGIAAPFCF_KBPCIGOEMMG_OFFSET UNITYSDK_OFFSET(0x1BB02490)
#define FAMGIAAPFCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BB013A0)

inline static constexpr unsigned int FAMGIAAPFCF_TypeDefinitionIndex = 50888;

class FAMGIAAPFCF : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BLPGCAAFLNC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FAMGIAAPFCF_TypeDefinitionIndex)->GetStaticField(0xD770);
	}
	static ::System::Boolean* StaticGet_BNHKLGEPLGE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FAMGIAAPFCF_TypeDefinitionIndex)->GetStaticField(0xD774);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAMGIAAPFCF__CCTOR_OFFSET))();
	}

	static ::System::Single IHCNFOCKLNE(::System::Boolean BBADICMMADC)
	{
		return ((::System::Single(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FAMGIAAPFCF_IHCNFOCKLNE_OFFSET))(BBADICMMADC);
	}

	static ::UnityEngine::Rect HBFGCFCDLLA(::System::Single DIKAFGJOIBF, ::FAMGIAAPFCF_JIDMGHOPHIB& param_1)
	{
		return ((::UnityEngine::Rect(*)(::System::Single, ::FAMGIAAPFCF_JIDMGHOPHIB&))((::PBYTE)hIl2Cpp + FAMGIAAPFCF_HBFGCFCDLLA_OFFSET))(DIKAFGJOIBF, param_1);
	}

	static ::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single> ILGFFLHPEFF(::System::Boolean BBADICMMADC)
	{
		return ((::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single>(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FAMGIAAPFCF_ILGFFLHPEFF_OFFSET))(BBADICMMADC);
	}

	static ::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single> BFLGMNCBNLG()
	{
		return ((::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single>(*)())((::PBYTE)hIl2Cpp + FAMGIAAPFCF_BFLGMNCBNLG_OFFSET))();
	}

	static ::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single> BFLGMNCBNLG_1(::System::Boolean& KCLKEKHIKCB)
	{
		return ((::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single>(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + FAMGIAAPFCF_BFLGMNCBNLG_1_OFFSET))(KCLKEKHIKCB);
	}

	static ::UnityEngine::Rect KBPCIGOEMMG(::System::Single DIKAFGJOIBF)
	{
		return ((::UnityEngine::Rect(*)(::System::Single))((::PBYTE)hIl2Cpp + FAMGIAAPFCF_KBPCIGOEMMG_OFFSET))(DIKAFGJOIBF);
	}

	static ::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single> ILGFFLHPEFF_1()
	{
		return ((::System::ValueTuple_4<::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single>(*)())((::PBYTE)hIl2Cpp + FAMGIAAPFCF_ILGFFLHPEFF_1_OFFSET))();
	}
};
