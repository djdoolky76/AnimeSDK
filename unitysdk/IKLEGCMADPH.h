#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class BBGBBECMGGA;
class NJBOMCCPKFJ;
namespace MoleMole::Config { class ConfigLockTarget; }
namespace System { class String; }

#define IKLEGCMADPH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18B6C1A0)
#define IKLEGCMADPH_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x18B6BE70)
#define IKLEGCMADPH_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x18B6C3F0)
#define IKLEGCMADPH_NGOECKPFOKM_OFFSET UNITYSDK_OFFSET(0x18B6C330)
#define IKLEGCMADPH_NIFDGLEJLNP_OFFSET UNITYSDK_OFFSET(0x18B6C260)
#define IKLEGCMADPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18B6BF70)
#define IKLEGCMADPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6C120)

inline static constexpr unsigned int IKLEGCMADPH_TypeDefinitionIndex = 44062;

class IKLEGCMADPH : public ::LNPHFPJPOHO
{
public:
	::MoleMole::Config::ConfigLockTarget* KHDLLNFAGMC; // 0x90
	::MoleMole::Config::ConfigLockTarget* PEIOPGFBKJP; // 0x98
	::BBGBBECMGGA* JCNPBHNNIJB; // 0xA0
	::NJBOMCCPKFJ* PMDIJOOFLDN; // 0xA8
	::System::Int32 IKFMJOJFBFF; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH_CEPAOGEELIO_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean NIFDGLEJLNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH_NIFDGLEJLNP_OFFSET))(this);
	}

	::System::Void NGOECKPFOKM(::System::Single DMCPHMPMEFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLEGCMADPH_NGOECKPFOKM_OFFSET))(this, DMCPHMPMEFD);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLEGCMADPH_DMCMALDCCNL_OFFSET))(this);
	}
};
