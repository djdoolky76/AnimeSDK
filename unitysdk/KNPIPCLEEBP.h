#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define KNPIPCLEEBP_AGIAMJGGMAF_OFFSET UNITYSDK_OFFSET(0x1586DD80)
#define KNPIPCLEEBP_BFEMJFKLCOM_OFFSET UNITYSDK_OFFSET(0x1586D7F0)
#define KNPIPCLEEBP_DCELGOGOMDE_OFFSET UNITYSDK_OFFSET(0x1586DA40)
#define KNPIPCLEEBP_GNNGGOJHGHG_OFFSET UNITYSDK_OFFSET(0x1586D5C0)
#define KNPIPCLEEBP_KKGNANNAJME_OFFSET UNITYSDK_OFFSET(0x1586E490)
#define KNPIPCLEEBP_KLKMIEJGMFI_OFFSET UNITYSDK_OFFSET(0x1586DFC0)
#define KNPIPCLEEBP_MMPLIIHCLPK_OFFSET UNITYSDK_OFFSET(0x1586E240)
#define KNPIPCLEEBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1586D5B0)

inline static constexpr unsigned int KNPIPCLEEBP_TypeDefinitionIndex = 79006;

class KNPIPCLEEBP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIPCLEEBP__CTOR_OFFSET))(this);
	}

	static ::System::Void GNNGGOJHGHG(::System::Boolean KECPIAOGCHC, ::System::String* AGKLFNLOCHN)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_GNNGGOJHGHG_OFFSET))(KECPIAOGCHC, AGKLFNLOCHN);
	}

	static ::System::Void BFEMJFKLCOM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNPIPCLEEBP_BFEMJFKLCOM_OFFSET))();
	}

	static ::System::Boolean DCELGOGOMDE(::System::Int32 HMFHJHLNINO, ::System::String* ODODEFOBCPC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_DCELGOGOMDE_OFFSET))(HMFHJHLNINO, ODODEFOBCPC);
	}

	static ::System::Void AGIAMJGGMAF(::System::String* KDGPCCAAGEH, ::System::String* DOHMJOMFDCC, ::System::Boolean KECPIAOGCHC, ::System::Int32 DBFKCABMOIF)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_AGIAMJGGMAF_OFFSET))(KDGPCCAAGEH, DOHMJOMFDCC, KECPIAOGCHC, DBFKCABMOIF);
	}

	static ::System::Boolean KLKMIEJGMFI(::System::String* OHGONCCCPMO, ::System::String* GDNBCIDDGGF, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_KLKMIEJGMFI_OFFSET))(OHGONCCCPMO, GDNBCIDDGGF, MFJDDAMMHLM);
	}

	static ::System::Void MMPLIIHCLPK(::System::Single HHINGBEKAAE, ::System::Single CMBGLCIHFAN)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_MMPLIIHCLPK_OFFSET))(HHINGBEKAAE, CMBGLCIHFAN);
	}

	static ::System::Void KKGNANNAJME(::System::Boolean ACBICKOGFNB)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KNPIPCLEEBP_KKGNANNAJME_OFFSET))(ACBICKOGFNB);
	}
};
