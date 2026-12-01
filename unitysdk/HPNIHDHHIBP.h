#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class HDCOOHEBMDI;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define HPNIHDHHIBP_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x18DDBDB0)
#define HPNIHDHHIBP_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x18DDBE40)
#define HPNIHDHHIBP_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x18DDBDA0)
#define HPNIHDHHIBP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18DDBA40)
#define HPNIHDHHIBP_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x18DDB890)
#define HPNIHDHHIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDBD90)

inline static constexpr unsigned int HPNIHDHHIBP_TypeDefinitionIndex = 85530;

class HPNIHDHHIBP : public ::PFHKEJOIFEO
{
public:
	::System::String* FAMBDBHFJFC; // 0x10
	::UnityEngine::GameObject* CPCNGFFCLGO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNIHDHHIBP__CTOR_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + HPNIHDHHIBP_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + HPNIHDHHIBP_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::UnityEngine::GameObject* IPICJNKPKLE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNIHDHHIBP_IPICJNKPKLE_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + HPNIHDHHIBP_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + HPNIHDHHIBP_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}
};
