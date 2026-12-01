#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define LNENIFABJHE_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x15F32F90)
#define LNENIFABJHE_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x15F32AC0)
#define LNENIFABJHE_IOLOMPKOCFE_OFFSET UNITYSDK_OFFSET(0x15F32FA0)
#define LNENIFABJHE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15F32AB0)
#define LNENIFABJHE_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x15F32B30)
#define LNENIFABJHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15F32AD0)

inline static constexpr unsigned int LNENIFABJHE_TypeDefinitionIndex = 68475;

class LNENIFABJHE : public ::HAFPKIFIDIO
{
public:
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x30
	::Il2CppArray<::System::UInt64>* NGBOKILOBIN; // 0x38
	::System::String* _KANFADFGACO_k__BackingField; // 0x40
	::System::String* GHGGNDGNKBP; // 0x48

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::String* GHGGNDGNKBP, ::Il2CppArray<::System::UInt64>* NGBOKILOBIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*, ::Il2CppArray<::System::UInt64>*))((::PBYTE)hIl2Cpp + LNENIFABJHE__CTOR_OFFSET))(this, FBOBPCBMJCP, GHGGNDGNKBP, NGBOKILOBIN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNENIFABJHE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LNENIFABJHE_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNENIFABJHE_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNENIFABJHE_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void IOLOMPKOCFE(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LNENIFABJHE_IOLOMPKOCFE_OFFSET))(this, LFMOEMGMMNA);
	}
};
