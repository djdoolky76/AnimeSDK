#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapStreaming { class NapStreamingManager_StreamingPosProvider; }
namespace System { class Action; }

#define NPJGIPPACGH___C_AHCMCFGCPMM_OFFSET UNITYSDK_OFFSET(0x1412DA70)
#define NPJGIPPACGH___C_KLNLAMKHAHM_OFFSET UNITYSDK_OFFSET(0x1412DA60)
#define NPJGIPPACGH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1412DA10)
#define NPJGIPPACGH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1412DA50)

inline static constexpr unsigned int NPJGIPPACGH___c_TypeDefinitionIndex = 64521;

class NPJGIPPACGH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__7_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NPJGIPPACGH___c_TypeDefinitionIndex)->GetStaticField(0x4C420);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPJGIPPACGH___c_TypeDefinitionIndex)->GetStaticField(0x4C428);
	}
	static ::NapStreaming::NapStreamingManager_StreamingPosProvider** StaticGet___9__9_1()
	{
		return (::NapStreaming::NapStreamingManager_StreamingPosProvider**)Il2CppClass::FromTypeDefinitionIndex(NPJGIPPACGH___c_TypeDefinitionIndex)->GetStaticField(0x4C430);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPJGIPPACGH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH___C__CTOR_OFFSET))(this);
	}

	::System::Void KLNLAMKHAHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH___C_KLNLAMKHAHM_OFFSET))(this);
	}

	::UnityEngine::Vector3 AHCMCFGCPMM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH___C_AHCMCFGCPMM_OFFSET))(this);
	}
};
