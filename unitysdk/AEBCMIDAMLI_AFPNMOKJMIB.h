#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_AFPNMOKJMIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE6A7A0)

inline static constexpr unsigned int AEBCMIDAMLI_AFPNMOKJMIB_TypeDefinitionIndex = 76210;

class AEBCMIDAMLI_AFPNMOKJMIB : public ::System::Object
{
public:
	static ::System::String** StaticGet_EOHIFCOEFDM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AFPNMOKJMIB_TypeDefinitionIndex)->GetStaticField(0x4A3C0);
	}
	static ::System::String** StaticGet_HFJEIPOHDBL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AFPNMOKJMIB_TypeDefinitionIndex)->GetStaticField(0x4A3C8);
	}
	static ::System::String** StaticGet_ANCMDBNOAIB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AFPNMOKJMIB_TypeDefinitionIndex)->GetStaticField(0x4A3D0);
	}
	static ::System::String** StaticGet_BEHAKMHPKKN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AFPNMOKJMIB_TypeDefinitionIndex)->GetStaticField(0x4A3D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_AFPNMOKJMIB__CCTOR_OFFSET))();
	}
};
