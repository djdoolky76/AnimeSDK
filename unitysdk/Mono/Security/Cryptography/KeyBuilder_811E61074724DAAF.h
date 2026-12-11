#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography { class RandomNumberGenerator; }

#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_811E61074724DAAF_GET_RNG_OFFSET UNITYSDK_OFFSET(0x141194B0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_811E61074724DAAF_KEY_OFFSET UNITYSDK_OFFSET(0x1410D5E0)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int KeyBuilder_811E61074724DAAF_TypeDefinitionIndex = 58925;

	class KeyBuilder_811E61074724DAAF : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_rng()
		{
			return (::System::Security::Cryptography::RandomNumberGenerator**)Il2CppClass::FromTypeDefinitionIndex(KeyBuilder_811E61074724DAAF_TypeDefinitionIndex)->GetStaticField(0x24968, 2);
		}

		static ::System::Security::Cryptography::RandomNumberGenerator* get_Rng()
		{
			return ((::System::Security::Cryptography::RandomNumberGenerator*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_811E61074724DAAF_GET_RNG_OFFSET))();
		}

		static ::Il2CppArray<::System::Byte>* Key(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_KEYBUILDER_811E61074724DAAF_KEY_OFFSET))(F0C4195D45FF4AC5);
		}
	};
}
