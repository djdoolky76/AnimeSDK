#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralSubtitle05EDPopWindowController; }
namespace System { class String; }

#define BEFICHFPPFF_FFNLOOGHBIM_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x19969860)
#define BEFICHFPPFF_FFNLOOGHBIM_MNMLCCFPNJD_OFFSET UNITYSDK_OFFSET(0x19969A00)
#define BEFICHFPPFF_FFNLOOGHBIM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x19969390)
#define BEFICHFPPFF_FFNLOOGHBIM__CTOR_OFFSET UNITYSDK_OFFSET(0x199699F0)

inline static constexpr unsigned int BEFICHFPPFF_FFNLOOGHBIM_TypeDefinitionIndex = 95808;

class BEFICHFPPFF_FFNLOOGHBIM : public ::System::Object
{
public:
	static ::MoleMole::UIGeneralSubtitle05EDPopWindowController** StaticGet_ELHAFHIMOFN()
	{
		return (::MoleMole::UIGeneralSubtitle05EDPopWindowController**)Il2CppClass::FromTypeDefinitionIndex(BEFICHFPPFF_FFNLOOGHBIM_TypeDefinitionIndex)->GetStaticField(0x55600);
	}
	::MoleMole::UIGeneralSubtitle05EDPopWindowController* GLFIMBOOJNM; // 0x10
	::System::Boolean HLPJAFELOBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFICHFPPFF_FFNLOOGHBIM__CTOR_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::String* JCGLAOOKGCN, ::System::String* KDOJPKEHLHM, ::System::String* GIMPIHOCEIB, ::Il2CppArray<::System::String*>* LPMOPOPGGMH, ::System::String* APANBLKNLPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BEFICHFPPFF_FFNLOOGHBIM_NEEPDNJDOEE_OFFSET))(this, JCGLAOOKGCN, KDOJPKEHLHM, GIMPIHOCEIB, LPMOPOPGGMH, APANBLKNLPF);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFICHFPPFF_FFNLOOGHBIM_GNOFNKNJOLE_OFFSET))(this);
	}

	static ::System::Void MNMLCCFPNJD(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BEFICHFPPFF_FFNLOOGHBIM_MNMLCCFPNJD_OFFSET))(PLLKPHJAIAN);
	}
};
