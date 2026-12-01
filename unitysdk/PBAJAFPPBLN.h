#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENGIHJAPLFE;
class JPBENLEFBMI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PBAJAFPPBLN_AMPCPMCAEND_OFFSET UNITYSDK_OFFSET(0x165DCA80)
#define PBAJAFPPBLN_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x165DD3E0)
#define PBAJAFPPBLN_INJOLEPCFAJ_OFFSET UNITYSDK_OFFSET(0x165DC9F0)
#define PBAJAFPPBLN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x165DCB90)
#define PBAJAFPPBLN_MNOHOIGOHJI_OFFSET UNITYSDK_OFFSET(0x165DD220)
#define PBAJAFPPBLN__CTOR_OFFSET UNITYSDK_OFFSET(0x165DC920)

inline static constexpr unsigned int PBAJAFPPBLN_TypeDefinitionIndex = 81020;

class PBAJAFPPBLN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ENGIHJAPLFE*>* MJDDEOHPKEK; // 0x10
	::System::Collections::Generic::List_1<::ENGIHJAPLFE*>* ENIBCCFOFOD; // 0x18
	::System::Boolean AKAOGKANGMA; // 0x20
	::System::Boolean DBOLCGNNMKJ; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJAFPPBLN__CTOR_OFFSET))(this);
	}

	::System::Void INJOLEPCFAJ(::ENGIHJAPLFE* ENAGPOHHDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_INJOLEPCFAJ_OFFSET))(this, ENAGPOHHDCC);
	}

	::System::Void AMPCPMCAEND(::ENGIHJAPLFE* ENAGPOHHDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_AMPCPMCAEND_OFFSET))(this, ENAGPOHHDCC);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void MNOHOIGOHJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_MNOHOIGOHJI_OFFSET))(this);
	}

	::System::Boolean EPGDPKGFLCF(::JPBENLEFBMI* AGCCJNPBCHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::JPBENLEFBMI*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN_EPGDPKGFLCF_OFFSET))(this, AGCCJNPBCHP);
	}
};
