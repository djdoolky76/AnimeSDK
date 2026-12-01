#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AOAALIDCBCF_JMMDDHCADBK_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x15B1C8D0)
#define AOAALIDCBCF_JMMDDHCADBK_GCOEGKCBCON_OFFSET UNITYSDK_OFFSET(0x15B1C590)
#define AOAALIDCBCF_JMMDDHCADBK_GNAFKIKILND_OFFSET UNITYSDK_OFFSET(0x15B1C740)
#define AOAALIDCBCF_JMMDDHCADBK_HIJCHDFPELN_OFFSET UNITYSDK_OFFSET(0x15B1C790)
#define AOAALIDCBCF_JMMDDHCADBK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B1C670)
#define AOAALIDCBCF_JMMDDHCADBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B1C500)

inline static constexpr unsigned int AOAALIDCBCF_JMMDDHCADBK_TypeDefinitionIndex = 40757;

class AOAALIDCBCF_JMMDDHCADBK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OJIPHDLKAKJ; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* AIBMGMPCAFC; // 0x18
	::System::Int32 KAMDOEFEBDG; // 0x20
	::System::Boolean HEJDCFLKAPB; // 0x24
	::System::Byte _padding0[0x3];
	::System::UInt32 GCEIEJJHKGD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK__CTOR_OFFSET))(this);
	}

	::System::Boolean GCOEGKCBCON(::System::UInt32 GJFHHEBPBIF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 APMEOGLIKNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK_GCOEGKCBCON_OFFSET))(this, GJFHHEBPBIF, IBCFHHIGMCB, APMEOGLIKNF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void GNAFKIKILND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK_GNAFKIKILND_OFFSET))(this);
	}

	::System::Void HIJCHDFPELN(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK_HIJCHDFPELN_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Boolean FOMLABKAFGI(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JMMDDHCADBK_FOMLABKAFGI_OFFSET))(this, GJFHHEBPBIF);
	}
};
