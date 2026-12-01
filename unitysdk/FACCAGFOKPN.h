#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FACCAGFOKPN_HLJABDDKACD_OFFSET UNITYSDK_OFFSET(0x1F443600)
#define FACCAGFOKPN_MHABCOENPBD_OFFSET UNITYSDK_OFFSET(0x1F4433F0)
#define FACCAGFOKPN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4434F0)
#define FACCAGFOKPN_PPKBHNEMHJJ_OFFSET UNITYSDK_OFFSET(0x1F443340)
#define FACCAGFOKPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F43E740)

inline static constexpr unsigned int FACCAGFOKPN_TypeDefinitionIndex = 98169;

class FACCAGFOKPN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>* DKHNHMKGKOC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* AJOMOIPFNBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACCAGFOKPN__CTOR_OFFSET))(this);
	}

	::System::Boolean PPKBHNEMHJJ(::System::UInt32 HJCGMCBJIIM, ::System::Int32 EEAIDMLFMIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + FACCAGFOKPN_PPKBHNEMHJJ_OFFSET))(this, HJCGMCBJIIM, EEAIDMLFMIM);
	}

	::System::Void MHABCOENPBD(::System::UInt32 HJCGMCBJIIM, ::System::Int32 EEAIDMLFMIM, ::System::Int32 KEOEKEPIEEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FACCAGFOKPN_MHABCOENPBD_OFFSET))(this, HJCGMCBJIIM, EEAIDMLFMIM, KEOEKEPIEEB);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACCAGFOKPN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 HLJABDDKACD(::System::UInt32 HJCGMCBJIIM, ::System::Int32 EEAIDMLFMIM, ::System::Int32 AJMAADBGCFL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FACCAGFOKPN_HLJABDDKACD_OFFSET))(this, HJCGMCBJIIM, EEAIDMLFMIM, AJMAADBGCFL);
	}
};
