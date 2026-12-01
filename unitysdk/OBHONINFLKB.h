#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Color.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define OBHONINFLKB_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x1291BB50)
#define OBHONINFLKB_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1291BD20)
#define OBHONINFLKB_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x1291BC10)
#define OBHONINFLKB_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x1291BC00)
#define OBHONINFLKB_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x1291B970)
#define OBHONINFLKB_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1291BA40)
#define OBHONINFLKB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1291B600)
#define OBHONINFLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1291B9E0)

inline static constexpr unsigned int OBHONINFLKB_TypeDefinitionIndex = 69559;

class OBHONINFLKB
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OBHONINFLKB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB_PNHCFOHDKDE_OFFSET))(this);
	}

	::UnityEngine::Color DHBEGCGNEJI()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHONINFLKB_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OBHONINFLKB_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
