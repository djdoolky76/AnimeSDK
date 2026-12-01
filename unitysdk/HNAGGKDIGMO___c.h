#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBLFMFJJPDC;
namespace System { template <typename T> class Action_1; }

#define HNAGGKDIGMO___C_NFPDHHDCGJH_OFFSET UNITYSDK_OFFSET(0x11660C50)
#define HNAGGKDIGMO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11660C00)
#define HNAGGKDIGMO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11660C40)

inline static constexpr unsigned int HNAGGKDIGMO___c_TypeDefinitionIndex = 92316;

class HNAGGKDIGMO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HNAGGKDIGMO___c_TypeDefinitionIndex)->GetStaticField(0x50870);
	}
	static ::System::Action_1<::OBLFMFJJPDC*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::OBLFMFJJPDC*>**)Il2CppClass::FromTypeDefinitionIndex(HNAGGKDIGMO___c_TypeDefinitionIndex)->GetStaticField(0x50878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNAGGKDIGMO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO___C__CTOR_OFFSET))(this);
	}

	::System::Void NFPDHHDCGJH(::OBLFMFJJPDC* CKLIJGBNGLH)
	{
		return ((::System::Void(*)(::PVOID, ::OBLFMFJJPDC*))((::PBYTE)hIl2Cpp + HNAGGKDIGMO___C_NFPDHHDCGJH_OFFSET))(this, CKLIJGBNGLH);
	}
};
