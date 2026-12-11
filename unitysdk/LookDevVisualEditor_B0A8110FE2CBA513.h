#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class A6C8DFCEAF1850E8;

#define LOOKDEVVISUALEDITOR_B0A8110FE2CBA513_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0xCDDC3D0)
#define LOOKDEVVISUALEDITOR_B0A8110FE2CBA513__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDDC4C0)
#define LOOKDEVVISUALEDITOR_B0A8110FE2CBA513__CTOR_OFFSET UNITYSDK_OFFSET(0xCDDC4B0)

inline static constexpr unsigned int LookDevVisualEditor_B0A8110FE2CBA513_TypeDefinitionIndex = 16310;

class LookDevVisualEditor_B0A8110FE2CBA513 : public ::System::Object
{
public:
	static ::LookDevVisualEditor_B0A8110FE2CBA513** StaticGet_EF4825D4A2412DF9()
	{
		return (::LookDevVisualEditor_B0A8110FE2CBA513**)Il2CppClass::FromTypeDefinitionIndex(LookDevVisualEditor_B0A8110FE2CBA513_TypeDefinitionIndex)->GetStaticField(0x10258, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_B0A8110FE2CBA513__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_B0A8110FE2CBA513__CCTOR_OFFSET))();
	}

	::System::Int32 F7BBB46156606624(::A6C8DFCEAF1850E8<::System::Object*>* EFF1A49B2A0B062F, ::A6C8DFCEAF1850E8<::System::Object*>* B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::A6C8DFCEAF1850E8<::System::Object*>*, ::A6C8DFCEAF1850E8<::System::Object*>*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_B0A8110FE2CBA513_F7BBB46156606624_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
