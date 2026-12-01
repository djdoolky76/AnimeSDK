#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHJOCDAFDKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CIPLLNLBKOE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F82470)
#define CIPLLNLBKOE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F82460)
#define CIPLLNLBKOE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F82560)
#define CIPLLNLBKOE_MHJNLBANGBN_OFFSET UNITYSDK_OFFSET(0x17F82350)
#define CIPLLNLBKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F82340)

inline static constexpr unsigned int CIPLLNLBKOE_TypeDefinitionIndex = 17451;

class CIPLLNLBKOE : public ::System::Object
{
public:
	::KHJOCDAFDKF PCKGGOHFLAO; // 0x10
	::System::String* KJJCPOBFBKC; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KHJOCDAFDKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KHJOCDAFDKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CIPLLNLBKOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MHJNLBANGBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPLLNLBKOE_MHJNLBANGBN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIPLLNLBKOE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPLLNLBKOE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPLLNLBKOE_LHFANFEPJHL_OFFSET))(this);
	}
};
