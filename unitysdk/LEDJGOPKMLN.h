#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKNNIENMKPN;

#define LEDJGOPKMLN_GNLOCNPDBPF_OFFSET UNITYSDK_OFFSET(0x15EFC200)
#define LEDJGOPKMLN_JOGGOCOIKBJ_OFFSET UNITYSDK_OFFSET(0x15EFC360)

inline static constexpr unsigned int LEDJGOPKMLN_TypeDefinitionIndex = 73514;

class LEDJGOPKMLN : public ::System::Object
{
public:
	static ::System::Int32 GNLOCNPDBPF(::LKNNIENMKPN* MEDFGDNPMEP, ::System::UInt32 LGEPCAHLCFP, ::System::UInt32 KOPNHLACLIH)
	{
		return ((::System::Int32(*)(::LKNNIENMKPN*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LEDJGOPKMLN_GNLOCNPDBPF_OFFSET))(MEDFGDNPMEP, LGEPCAHLCFP, KOPNHLACLIH);
	}

	static ::System::Int32 JOGGOCOIKBJ(::LKNNIENMKPN* MEDFGDNPMEP, ::System::UInt32 LINMHLPCKOL, ::System::Int32 ODJAIGOFGON)
	{
		return ((::System::Int32(*)(::LKNNIENMKPN*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + LEDJGOPKMLN_JOGGOCOIKBJ_OFFSET))(MEDFGDNPMEP, LINMHLPCKOL, ODJAIGOFGON);
	}
};
