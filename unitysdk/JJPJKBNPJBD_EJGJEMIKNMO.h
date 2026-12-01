#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class JJPJKBNPJBD_HCACKMCMAFH;
namespace System { class Action; }

#define JJPJKBNPJBD_EJGJEMIKNMO_AHOODDNLMHN_OFFSET UNITYSDK_OFFSET(0x1628FBD0)
#define JJPJKBNPJBD_EJGJEMIKNMO_PPJIOBPBKON_OFFSET UNITYSDK_OFFSET(0x1628FA00)
#define JJPJKBNPJBD_EJGJEMIKNMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1628F9F0)

inline static constexpr unsigned int JJPJKBNPJBD_EJGJEMIKNMO_TypeDefinitionIndex = 57885;

class JJPJKBNPJBD_EJGJEMIKNMO : public ::System::Object
{
public:
	::JJPJKBNPJBD_HCACKMCMAFH* JOKIHLJDNPP; // 0x10
	::EFOGHJBMEJN KPDLMMINOIP; // 0x18
	::EAGKOCJBDOC GLOKBHBFPLB; // 0x48
	::EFOGHJBMEJN FBLMLAAKNNG; // 0x60
	::System::Int32 NAGKMBNKLID; // 0x90
	::System::Int32 NEBLLKBNMKJ; // 0x94
	::System::Int32 HOENLKDAGDE; // 0x98
	::System::Boolean KONNDEANKNF; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPJKBNPJBD_EJGJEMIKNMO__CTOR_OFFSET))(this);
	}

	::System::Void PPJIOBPBKON(::System::Boolean GDNNCNNHOIB, ::System::Int32 ELOALDMDPBH, ::System::Action* EFBPPCOHMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + JJPJKBNPJBD_EJGJEMIKNMO_PPJIOBPBKON_OFFSET))(this, GDNNCNNHOIB, ELOALDMDPBH, EFBPPCOHMEJ);
	}

	::System::Void AHOODDNLMHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPJKBNPJBD_EJGJEMIKNMO_AHOODDNLMHN_OFFSET))(this);
	}
};
