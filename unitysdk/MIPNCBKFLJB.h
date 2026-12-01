#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkCallbackManager_EventCallback;
class AkExternalSourceInfoArray;
class HBCPCBDJODE;
class JOGNOKHBPEL;
class KFGDCEJOPEF;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIPNCBKFLJB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16339510)
#define MIPNCBKFLJB_POLISH_OFFSET UNITYSDK_OFFSET(0x163394A0)
#define MIPNCBKFLJB_RECYCLE_OFFSET UNITYSDK_OFFSET(0x16339380)
#define MIPNCBKFLJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16339500)

inline static constexpr unsigned int MIPNCBKFLJB_TypeDefinitionIndex = 71056;

class MIPNCBKFLJB : public ::System::Object
{
public:
	::AkExternalSourceInfoArray* BMFGJIEELHE; // 0x10
	::KFGDCEJOPEF* PKEMPOEHCNP; // 0x18
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x20
	::System::String* OCKFDKDMLKB; // 0x28
	::AkCallbackManager_EventCallback* DHJJCIIBJJB; // 0x30
	::JOGNOKHBPEL* DPJCOANPIOH; // 0x38
	::HBCPCBDJODE* ENLGMJFKCPG; // 0x40
	::System::UInt32 EBBEDBFHHEI; // 0x48
	::System::UInt32 NGAIGHJHEMH; // 0x4C
	::System::Boolean BJPPFPHEJFG; // 0x50
	::System::Byte _padding0[0x3];
	::System::Int32 CLFEHJLGMCE; // 0x54
	::System::Boolean NLIIPJHCGON; // 0x58
	::System::Boolean ANDFLFNPPIF; // 0x59
	::System::Boolean GAEFACFHKCF; // 0x5A
	::System::Boolean ELELNBIDLKM; // 0x5B
	::System::UInt32 MIBNDLJJOKD; // 0x5C
	::System::UInt32 HILOEPOMJAD; // 0x60
	::System::UInt32 GMGKADHKCJP; // 0x64
	::System::Single NJDMFEDOHCD; // 0x68
	::System::UInt32 EIBOKBENADB; // 0x6C
	::System::Single NFAIDEJEEMC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPNCBKFLJB__CTOR_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPNCBKFLJB_RECYCLE_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPNCBKFLJB_POLISH_OFFSET))(this);
	}

	static ::MIPNCBKFLJB* FCMCFAJKCED()
	{
		return ((::MIPNCBKFLJB*(*)())((::PBYTE)hIl2Cpp + MIPNCBKFLJB_FCMCFAJKCED_OFFSET))();
	}
};
