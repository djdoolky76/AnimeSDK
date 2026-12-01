#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OIDKDCKCLGA_FMGEILENFBI_OFFSET UNITYSDK_OFFSET(0x19268890)
#define OIDKDCKCLGA_KDOFFGCPKFP_OFFSET UNITYSDK_OFFSET(0x192682A0)
#define OIDKDCKCLGA_LMGMILGKIDH_OFFSET UNITYSDK_OFFSET(0x19267FC0)
#define OIDKDCKCLGA_NMCDMKAIHOL_OFFSET UNITYSDK_OFFSET(0x19268400)
#define OIDKDCKCLGA_OALHKLBLHDJ_OFFSET UNITYSDK_OFFSET(0x19268490)
#define OIDKDCKCLGA_PFBBOEENCCP_OFFSET UNITYSDK_OFFSET(0x19268800)
#define OIDKDCKCLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x19267AC0)

inline static constexpr unsigned int OIDKDCKCLGA_TypeDefinitionIndex = 43009;

class OIDKDCKCLGA : public ::FGJGEKGKDOA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* KJCLNHLACLG; // 0x18
	::EHKAKHCIPKA* BFEOHPBECEH; // 0x20

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OIDKDCKCLGA__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void LMGMILGKIDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_LMGMILGKIDH_OFFSET))(this);
	}

	::System::Void KDOFFGCPKFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_KDOFFGCPKFP_OFFSET))(this);
	}

	::System::Void NMCDMKAIHOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_NMCDMKAIHOL_OFFSET))(this);
	}

	::System::Void OALHKLBLHDJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_OALHKLBLHDJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PFBBOEENCCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_PFBBOEENCCP_OFFSET))(this);
	}

	::System::Void FMGEILENFBI(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OIDKDCKCLGA_FMGEILENFBI_OFFSET))(this, FPDFGFEMICH);
	}
};
