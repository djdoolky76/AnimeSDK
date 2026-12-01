#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GECFOOACEGO___C_KFGLIGNPCFH_OFFSET UNITYSDK_OFFSET(0x16832EE0)
#define GECFOOACEGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16832E90)
#define GECFOOACEGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16832ED0)

inline static constexpr unsigned int GECFOOACEGO___c_TypeDefinitionIndex = 68161;

class GECFOOACEGO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GECFOOACEGO___c_TypeDefinitionIndex)->GetStaticField(0x48930);
	}
	static ::System::Action** StaticGet___9__18_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GECFOOACEGO___c_TypeDefinitionIndex)->GetStaticField(0x48938);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GECFOOACEGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECFOOACEGO___C__CTOR_OFFSET))(this);
	}

	::System::Void KFGLIGNPCFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECFOOACEGO___C_KFGLIGNPCFH_OFFSET))(this);
	}
};
