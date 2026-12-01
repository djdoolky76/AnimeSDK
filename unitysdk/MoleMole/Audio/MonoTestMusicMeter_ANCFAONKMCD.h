#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ANCFAONKMCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F8F340)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex = 42817;

	class MonoTestMusicMeter_ANCFAONKMCD : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_CJHLEMKCLMO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x143F0);
		}
		static ::System::Int32* StaticGet_ECGGAEOHJBM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x143F4);
		}
		static ::System::Int32* StaticGet_FMPCEGHLJHA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x143F8);
		}
		static ::System::Int32* StaticGet_IIHHPPJLBAK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x143FC);
		}
		static ::System::Int32* StaticGet_GDCECNEOCDA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x14400);
		}
		static ::System::Int32* StaticGet_PCGOANCONGH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x14404);
		}
		static ::System::Int32* StaticGet_IBFMKLMOMPH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTestMusicMeter_ANCFAONKMCD_TypeDefinitionIndex)->GetStaticField(0x14408);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOTESTMUSICMETER_ANCFAONKMCD__CCTOR_OFFSET))();
		}
	};
}
