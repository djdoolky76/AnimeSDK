#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EDOAHBGKLCJ_PLDFMLMDNHM_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x16D39530)
#define EDOAHBGKLCJ_PLDFMLMDNHM_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x16D38CE0)
#define EDOAHBGKLCJ_PLDFMLMDNHM_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x16D39370)
#define EDOAHBGKLCJ_PLDFMLMDNHM_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x16D39410)
#define EDOAHBGKLCJ_PLDFMLMDNHM_JMFNMPFMHNM_OFFSET UNITYSDK_OFFSET(0x16D38D50)
#define EDOAHBGKLCJ_PLDFMLMDNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D38CD0)

inline static constexpr unsigned int EDOAHBGKLCJ_PLDFMLMDNHM_TypeDefinitionIndex = 89232;

class EDOAHBGKLCJ_PLDFMLMDNHM : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	// static const ::System::String* KKJFEJEMHMC; // 0x0
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* AMIIDNKEGHE; // 0x28
	::System::Int32 DJNEFOBBHMO; // 0x30

	::System::Void _ctor(::System::Int32 MAMFPJGJKLE, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM__CTOR_OFFSET))(this, MAMFPJGJKLE, JIABBLMPECO);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM_ABGLLPLGDCC_OFFSET))(this);
	}

	::System::Boolean JMFNMPFMHNM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_PLDFMLMDNHM_JMFNMPFMHNM_OFFSET))(this);
	}
};
