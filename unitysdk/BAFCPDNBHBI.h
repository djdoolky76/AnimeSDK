#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/VideoQuality.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BAFCPDNBHBI_JCGIDCBPEJA_OFFSET UNITYSDK_OFFSET(0x18DB66E0)
#define BAFCPDNBHBI_LGLIADEIGPM_OFFSET UNITYSDK_OFFSET(0x18DB68B0)
#define BAFCPDNBHBI_LNPHKBGKBKB_OFFSET UNITYSDK_OFFSET(0x18DB6A80)
#define BAFCPDNBHBI_OHGAJMFKJKK_OFFSET UNITYSDK_OFFSET(0x18DB6620)
#define BAFCPDNBHBI_OJMCKMBOJON_OFFSET UNITYSDK_OFFSET(0x18DB6BF0)
#define BAFCPDNBHBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DB6390)

inline static constexpr unsigned int BAFCPDNBHBI_TypeDefinitionIndex = 40551;

class BAFCPDNBHBI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_DDEJMAOLDNP()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BAFCPDNBHBI_TypeDefinitionIndex)->GetStaticField(0x39600);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAFCPDNBHBI__CCTOR_OFFSET))();
	}

	static ::System::String* JCGIDCBPEJA(::System::String* JKCPBPLHCBD, ::System::String* DDDADINKEOE)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BAFCPDNBHBI_JCGIDCBPEJA_OFFSET))(JKCPBPLHCBD, DDDADINKEOE);
	}

	static ::System::Boolean LNPHKBGKBKB(::System::String* EILEAKJCHOA, ::System::String*& NDCDGJLMEIH)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + BAFCPDNBHBI_LNPHKBGKBKB_OFFSET))(EILEAKJCHOA, NDCDGJLMEIH);
	}

	static ::System::String* OHGAJMFKJKK(::MoleMole::Config::VideoQuality NDCDGJLMEIH)
	{
		return ((::System::String*(*)(::MoleMole::Config::VideoQuality))((::PBYTE)hIl2Cpp + BAFCPDNBHBI_OHGAJMFKJKK_OFFSET))(NDCDGJLMEIH);
	}

	static ::System::String* LGLIADEIGPM(::System::String* DDDADINKEOE, ::MoleMole::Config::VideoQuality AAAHGNDPJFJ)
	{
		return ((::System::String*(*)(::System::String*, ::MoleMole::Config::VideoQuality))((::PBYTE)hIl2Cpp + BAFCPDNBHBI_LGLIADEIGPM_OFFSET))(DDDADINKEOE, AAAHGNDPJFJ);
	}

	static ::System::String* OJMCKMBOJON(::System::String* EILEAKJCHOA)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BAFCPDNBHBI_OJMCKMBOJON_OFFSET))(EILEAKJCHOA);
	}
};
