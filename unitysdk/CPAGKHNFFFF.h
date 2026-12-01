#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimatorEvent; }
namespace MoleMole::Config { class AnimatorEventEntry; }
namespace MoleMole::Config { class ConfigAnimatorEventPattern; }
namespace System { class String; }

#define CPAGKHNFFFF_JLCBKBAIAGF_OFFSET UNITYSDK_OFFSET(0x1299AEC0)
#define CPAGKHNFFFF_LCBOKMNNEHP_OFFSET UNITYSDK_OFFSET(0x1299AD80)
#define CPAGKHNFFFF_PICOGMJIMMN_OFFSET UNITYSDK_OFFSET(0x1299B140)

inline static constexpr unsigned int CPAGKHNFFFF_TypeDefinitionIndex = 87164;

class CPAGKHNFFFF : public ::System::Object
{
public:
	static ::System::Void LCBOKMNNEHP(::MoleMole::Config::ConfigAnimatorEventPattern* DKPGFFAJAAB, ::System::String* EKNAMHLIHAO, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigAnimatorEventPattern*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CPAGKHNFFFF_LCBOKMNNEHP_OFFSET))(DKPGFFAJAAB, EKNAMHLIHAO, PLLKPHJAIAN);
	}

	static ::MoleMole::Config::AnimatorEvent* PICOGMJIMMN(::MoleMole::Config::AnimatorEventEntry* HFEKEOAHPJP, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
	{
		return ((::MoleMole::Config::AnimatorEvent*(*)(::MoleMole::Config::AnimatorEventEntry*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CPAGKHNFFFF_PICOGMJIMMN_OFFSET))(HFEKEOAHPJP, EKNAMHLIHAO, OOGACAPHOGJ);
	}

	static ::Il2CppArray<::MoleMole::Config::AnimatorEvent*>* JLCBKBAIAGF(::Il2CppArray<::MoleMole::Config::AnimatorEventEntry*>* EBEEDANBBPB, ::System::String* EKNAMHLIHAO, ::System::String* OOGACAPHOGJ)
	{
		return ((::Il2CppArray<::MoleMole::Config::AnimatorEvent*>*(*)(::Il2CppArray<::MoleMole::Config::AnimatorEventEntry*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CPAGKHNFFFF_JLCBKBAIAGF_OFFSET))(EBEEDANBBPB, EKNAMHLIHAO, OOGACAPHOGJ);
	}
};
