#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NEW_SIMULATIONGLOBALPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0xC61EBB0)
#define NEW_SIMULATIONGLOBALPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC61EBA0)

inline static constexpr unsigned int New_SimulationGlobalParams_TypeDefinitionIndex = 13511;

class New_SimulationGlobalParams : public ::System::Object
{
public:
	static ::System::String** StaticGet_standardKernelName()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationGlobalParams_TypeDefinitionIndex)->GetStaticField(0x72F8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGLOBALPARAMS__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONGLOBALPARAMS__CCTOR_OFFSET))();
	}
};
