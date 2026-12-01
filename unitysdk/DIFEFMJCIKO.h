#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define DIFEFMJCIKO_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x16FADB80)
#define DIFEFMJCIKO_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x16FAD560)
#define DIFEFMJCIKO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16FAD550)
#define DIFEFMJCIKO_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x16FAD5D0)
#define DIFEFMJCIKO__CTOR_OFFSET UNITYSDK_OFFSET(0x16FAD570)

inline static constexpr unsigned int DIFEFMJCIKO_TypeDefinitionIndex = 97057;

class DIFEFMJCIKO : public ::HAFPKIFIDIO
{
public:
	::System::Action_3<::System::Int32, ::System::String*, ::System::String*>* FBOBPCBMJCP; // 0x30
	::System::String* _KANFADFGACO_k__BackingField; // 0x38
	::System::Int32 LBIEMKPHGBG; // 0x40
	::System::Byte _padding0[0x4];
	::System::UInt64 DJEGCHBHFFA; // 0x48

	::System::Void _ctor(::System::Action_3<::System::Int32, ::System::String*, ::System::String*>* FBOBPCBMJCP, ::System::Int32 LBIEMKPHGBG, ::System::UInt64 DJEGCHBHFFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Int32, ::System::String*, ::System::String*>*, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + DIFEFMJCIKO__CTOR_OFFSET))(this, FBOBPCBMJCP, LBIEMKPHGBG, DJEGCHBHFFA);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_DCPGALMOCLG_OFFSET))(this);
	}
};
