#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECNOMCKIODL;
class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_JHNLACMKLPB_LMJIJHHBEBC_OFFSET UNITYSDK_OFFSET(0x1201F8D0)
#define NLIHOEHICEJ_JHNLACMKLPB_NKJHPLHBLBC_OFFSET UNITYSDK_OFFSET(0x1201F900)
#define NLIHOEHICEJ_JHNLACMKLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1201F8C0)

inline static constexpr unsigned int NLIHOEHICEJ_JHNLACMKLPB_TypeDefinitionIndex = 39428;

class NLIHOEHICEJ_JHNLACMKLPB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JHNLACMKLPB__CTOR_OFFSET))(this);
	}

	::System::Void LMJIJHHBEBC(::ECNOMCKIODL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ECNOMCKIODL*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JHNLACMKLPB_LMJIJHHBEBC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NKJHPLHBLBC(::ECNOMCKIODL* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::ECNOMCKIODL*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JHNLACMKLPB_NKJHPLHBLBC_OFFSET))(this, DLJMODDIHLD);
	}
};
