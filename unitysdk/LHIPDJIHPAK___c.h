#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineData; }
namespace System { template <typename T> class Comparison_1; }

#define LHIPDJIHPAK___C_FEOKHCALKPO_OFFSET UNITYSDK_OFFSET(0x15F086C0)
#define LHIPDJIHPAK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F08670)
#define LHIPDJIHPAK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F086B0)

inline static constexpr unsigned int LHIPDJIHPAK___c_TypeDefinitionIndex = 76725;

class LHIPDJIHPAK___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::MoleMole::ConfigTimelineData*>** StaticGet___9__3_0()
	{
		return (::System::Comparison_1<::MoleMole::ConfigTimelineData*>**)Il2CppClass::FromTypeDefinitionIndex(LHIPDJIHPAK___c_TypeDefinitionIndex)->GetStaticField(0x44470);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LHIPDJIHPAK___c_TypeDefinitionIndex)->GetStaticField(0x44478);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHIPDJIHPAK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIPDJIHPAK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FEOKHCALKPO(::MoleMole::ConfigTimelineData* MFEOJNNGIHC, ::MoleMole::ConfigTimelineData* APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::ConfigTimelineData*, ::MoleMole::ConfigTimelineData*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK___C_FEOKHCALKPO_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};
