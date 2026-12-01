#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define IJHNJFBMPIK_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x169AD430)
#define IJHNJFBMPIK_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x169AD1D0)
#define IJHNJFBMPIK_IOLOMPKOCFE_OFFSET UNITYSDK_OFFSET(0x169AD440)
#define IJHNJFBMPIK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x169AD1C0)
#define IJHNJFBMPIK_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x169AD240)
#define IJHNJFBMPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x169AD1E0)

inline static constexpr unsigned int IJHNJFBMPIK_TypeDefinitionIndex = 92644;

class IJHNJFBMPIK : public ::HAFPKIFIDIO
{
public:
	::System::String* GHGGNDGNKBP; // 0x30
	::System::String* _KANFADFGACO_k__BackingField; // 0x38
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x40
	::System::Int32 BFFNIMLAPAA; // 0x48

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::String* GHGGNDGNKBP, ::System::Int32 BFFNIMLAPAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + IJHNJFBMPIK__CTOR_OFFSET))(this, FBOBPCBMJCP, GHGGNDGNKBP, BFFNIMLAPAA);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHNJFBMPIK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJHNJFBMPIK_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHNJFBMPIK_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHNJFBMPIK_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void IOLOMPKOCFE(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJHNJFBMPIK_IOLOMPKOCFE_OFFSET))(this, LFMOEMGMMNA);
	}
};
