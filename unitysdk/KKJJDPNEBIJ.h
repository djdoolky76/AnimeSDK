#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KKJJDPNEBIJ_CNEBLFBELIM.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class StackTrace; }

#define KKJJDPNEBIJ_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x15B72230)
#define KKJJDPNEBIJ_EJIOBPMEAEL_OFFSET UNITYSDK_OFFSET(0x15B71F00)
#define KKJJDPNEBIJ_ELBFOLGPINO_OFFSET UNITYSDK_OFFSET(0x15B72330)
#define KKJJDPNEBIJ_HDECFPHOGOH_OFFSET UNITYSDK_OFFSET(0x15B723B0)
#define KKJJDPNEBIJ_LBCMEIGNKFF_OFFSET UNITYSDK_OFFSET(0x15B72320)
#define KKJJDPNEBIJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15B71F20)
#define KKJJDPNEBIJ_NPKKGCMNDOI_OFFSET UNITYSDK_OFFSET(0x15B72310)
#define KKJJDPNEBIJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B71E80)
#define KKJJDPNEBIJ_PIJPNLKHKHA_OFFSET UNITYSDK_OFFSET(0x15B721E0)
#define KKJJDPNEBIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B71DD0)

inline static constexpr unsigned int KKJJDPNEBIJ_TypeDefinitionIndex = 56096;

class KKJJDPNEBIJ : public ::System::Object
{
public:
	// static const ::System::Int32 BOICOMPNENM = 0x10000; // 0x0
	::Il2CppArray<::System::Byte>* KAACPAGPPIF; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* DELBBMGKCLG; // 0x18
	::System::Int32 PMKICJLLKCF; // 0x20
	::System::Int32 KODELEGBLBE; // 0x24

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 EJIOBPMEAEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_EJIOBPMEAEL_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG, ::System::Diagnostics::StackTrace* KIDHPHCECPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::Diagnostics::StackTrace*))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_LFELMMJGKKN_OFFSET))(this, JEPEBOANLLG, KIDHPHCECPK);
	}

	::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> CBKACONHBPC()
	{
		return ((::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_CBKACONHBPC_OFFSET))(this);
	}

	::System::Int32 PIJPNLKHKHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_PIJPNLKHKHA_OFFSET))(this);
	}

	::System::Int32 NPKKGCMNDOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_NPKKGCMNDOI_OFFSET))(this);
	}

	::System::Int32 LBCMEIGNKFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_LBCMEIGNKFF_OFFSET))(this);
	}

	::KKJJDPNEBIJ_CNEBLFBELIM ELBFOLGPINO(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKJJDPNEBIJ_CNEBLFBELIM(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_ELBFOLGPINO_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 HDECFPHOGOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJJDPNEBIJ_HDECFPHOGOH_OFFSET))(this);
	}
};
