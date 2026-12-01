#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHBIHGNPCGF.h"

class HCPFOLAGNPD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FDLKEMBMAPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19042050)
#define FDLKEMBMAPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190422E0)
#define FDLKEMBMAPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19042260)
#define FDLKEMBMAPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19042380)
#define FDLKEMBMAPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19042010)
#define FDLKEMBMAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x19042330)

inline static constexpr unsigned int FDLKEMBMAPF_TypeDefinitionIndex = 10473;

class FDLKEMBMAPF
{
public:
	::Il2CppArray<::HCPFOLAGNPD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::AHBIHGNPCGF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLKEMBMAPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLKEMBMAPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FDLKEMBMAPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLKEMBMAPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDLKEMBMAPF_HLAKNAIHFME_OFFSET))(this);
	}

	::HCPFOLAGNPD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HCPFOLAGNPD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDLKEMBMAPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
