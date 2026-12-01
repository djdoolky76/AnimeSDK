#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivityRhythmClickBeatmapConfig; }
namespace System { template <typename T> class Func_1; }

#define IDGMPLFHLBH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x155FC550)
#define IDGMPLFHLBH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x155FC500)
#define IDGMPLFHLBH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155FC540)

inline static constexpr unsigned int IDGMPLFHLBH___c_TypeDefinitionIndex = 86936;

class IDGMPLFHLBH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ActivityRhythmClickBeatmapConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ActivityRhythmClickBeatmapConfig*>**)Il2CppClass::FromTypeDefinitionIndex(IDGMPLFHLBH___c_TypeDefinitionIndex)->GetStaticField(0x3ACD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IDGMPLFHLBH___c_TypeDefinitionIndex)->GetStaticField(0x3ACD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDGMPLFHLBH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMPLFHLBH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ActivityRhythmClickBeatmapConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::ActivityRhythmClickBeatmapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMPLFHLBH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
