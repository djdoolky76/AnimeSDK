#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Events { class UnityAction; }
template <typename T> class OFFOKECEPFF_1;

#define HAEPOKPPCGO_CJPIGGBBIAF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x11733FD0)
#define HAEPOKPPCGO_CJPIGGBBIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x11734110)

inline static constexpr unsigned int HAEPOKPPCGO_CJPIGGBBIAF_TypeDefinitionIndex = 42984;

class HAEPOKPPCGO_CJPIGGBBIAF : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::String*>* NGPODGLHJCJ; // 0x88
	::OFFOKECEPFF_1<::System::String*>* PIBOPPBCCEH; // 0x90
	::OFFOKECEPFF_1<::System::Object*>* CAACDPPBOPE; // 0x98
	::OFFOKECEPFF_1<::System::Boolean>* OPKBFFMBNBK; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* HIAKOPMLMOH; // 0xA8
	::UnityEngine::Events::UnityAction* IMPGMCHCDIO; // 0xB0
	::OFFOKECEPFF_1<::System::Object*>* CINOKGCNFLK; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEPOKPPCGO_CJPIGGBBIAF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEPOKPPCGO_CJPIGGBBIAF_ONCREATEPROPERTY_OFFSET))(this);
	}
};
