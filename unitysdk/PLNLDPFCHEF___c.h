#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtra; }
namespace System { template <typename T> class Comparison_1; }

#define PLNLDPFCHEF___C_ENLEMLBKFFF_OFFSET UNITYSDK_OFFSET(0x1D0C6D00)
#define PLNLDPFCHEF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0C6CB0)
#define PLNLDPFCHEF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0C6CF0)

inline static constexpr unsigned int PLNLDPFCHEF___c_TypeDefinitionIndex = 66103;

class PLNLDPFCHEF___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::MoleMole::ConfigTimelineDataExtra*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::MoleMole::ConfigTimelineDataExtra*>**)Il2CppClass::FromTypeDefinitionIndex(PLNLDPFCHEF___c_TypeDefinitionIndex)->GetStaticField(0x42CD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLNLDPFCHEF___c_TypeDefinitionIndex)->GetStaticField(0x42CD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLNLDPFCHEF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLDPFCHEF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ENLEMLBKFFF(::MoleMole::ConfigTimelineDataExtra* MFEOJNNGIHC, ::MoleMole::ConfigTimelineDataExtra* APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::ConfigTimelineDataExtra*, ::MoleMole::ConfigTimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF___C_ENLEMLBKFFF_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};
