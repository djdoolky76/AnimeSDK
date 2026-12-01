#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJFBNFGBFGE.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define LJFNOLBKGIN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x12E57E60)
#define LJFNOLBKGIN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12E57D60)
#define LJFNOLBKGIN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12E57F00)
#define LJFNOLBKGIN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x12E57C50)
#define LJFNOLBKGIN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x12E57DF0)
#define LJFNOLBKGIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E57CE0)
#define LJFNOLBKGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E57D50)

inline static constexpr unsigned int LJFNOLBKGIN_TypeDefinitionIndex = 53164;

class LJFNOLBKGIN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x118; // 0x0
	::System::String* BGMJBPILAPC; // 0x20
	::HJFBNFGBFGE NHGFPDNFFGN; // 0x28
	::System::Int32 JHOAGAIBBCA; // 0x2C
	::System::UInt32 ODFFABDEHPL; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJFNOLBKGIN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFNOLBKGIN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFNOLBKGIN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFNOLBKGIN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::HJFBNFGBFGE PKJFKJPKLLP, ::System::Int32 MMACIALJHBG, ::System::UInt32 CEBDCKGLBAE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::HJFBNFGBFGE, ::System::Int32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + LJFNOLBKGIN_PJPMNEMEHCJ_OFFSET))(this, PKJFKJPKLLP, MMACIALJHBG, CEBDCKGLBAE, GDNBCIDDGGF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFNOLBKGIN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFNOLBKGIN_KNGGFBIANFE_OFFSET))(this);
	}
};
