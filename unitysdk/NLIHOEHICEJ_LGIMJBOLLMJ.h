#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPHCCAFJELE;
class NLIHOEHICEJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NLIHOEHICEJ_LGIMJBOLLMJ_AAGIKDLPEGN_OFFSET UNITYSDK_OFFSET(0x15234EC0)
#define NLIHOEHICEJ_LGIMJBOLLMJ_KJBPLCEEPFI_OFFSET UNITYSDK_OFFSET(0x15234E30)
#define NLIHOEHICEJ_LGIMJBOLLMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15234E20)

inline static constexpr unsigned int NLIHOEHICEJ_LGIMJBOLLMJ_TypeDefinitionIndex = 39355;

class NLIHOEHICEJ_LGIMJBOLLMJ : public ::System::Object
{
public:
	::System::Action_1<::EPHCCAFJELE*>* FBOBPCBMJCP; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18
	::System::Action* MFMEIHEEHAM; // 0x20
	::System::Int32 HHLACAFAKFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LGIMJBOLLMJ__CTOR_OFFSET))(this);
	}

	::System::Void KJBPLCEEPFI(::EPHCCAFJELE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EPHCCAFJELE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LGIMJBOLLMJ_KJBPLCEEPFI_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AAGIKDLPEGN(::EPHCCAFJELE* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPHCCAFJELE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LGIMJBOLLMJ_AAGIKDLPEGN_OFFSET))(this, OOFOCBNMLHG);
	}
};
