#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define HBHDJGPAKEH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13BB6320)
#define HBHDJGPAKEH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13BB61A0)
#define HBHDJGPAKEH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13BB6230)
#define HBHDJGPAKEH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13BB6080)
#define HBHDJGPAKEH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13BB62C0)
#define HBHDJGPAKEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BB6110)
#define HBHDJGPAKEH__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB6180)

inline static constexpr unsigned int HBHDJGPAKEH_TypeDefinitionIndex = 92592;

class HBHDJGPAKEH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD4; // 0x0
	::System::String* CGFFBDFOPMB; // 0x20
	::System::Int32 MMJJKKFIMBK; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBHDJGPAKEH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHDJGPAKEH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHDJGPAKEH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHDJGPAKEH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHDJGPAKEH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* IMFEKFKKBLL, ::System::Int32 CNJKDJHGENH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HBHDJGPAKEH_PJPMNEMEHCJ_OFFSET))(this, IMFEKFKKBLL, CNJKDJHGENH);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHDJGPAKEH_DDIGBPNLHBD_OFFSET))(this);
	}
};
