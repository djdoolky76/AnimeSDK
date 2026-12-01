#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJJIOHBECLF;
class MAGONAJDMHG_AGMPFLPDMLG;
namespace System { template <typename T> class Action_1; }

#define OLCOMMELLOK_CIBFMEHLMGB_OFFSET UNITYSDK_OFFSET(0x14D4F020)
#define OLCOMMELLOK_GBGGHKPDINC_OFFSET UNITYSDK_OFFSET(0x14D4F090)
#define OLCOMMELLOK_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x14D4EEF0)
#define OLCOMMELLOK_NOFFLOBHIDH_OFFSET UNITYSDK_OFFSET(0x14D4F210)
#define OLCOMMELLOK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EEE0)

inline static constexpr unsigned int OLCOMMELLOK_TypeDefinitionIndex = 56794;

class OLCOMMELLOK : public ::System::Object
{
public:
	::FJJIOHBECLF* BPDNFKMBPOI; // 0x10
	::System::Action_1<::System::Int32>* IICGOEFCDMC; // 0x18
	::MAGONAJDMHG_AGMPFLPDMLG* PDHCBINKFID; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCOMMELLOK__CTOR_OFFSET))(this);
	}

	::System::Void IFPPOFBCCHB(::MAGONAJDMHG_AGMPFLPDMLG* NLBIFJPMMAJ, ::System::Int32 BIOCAHKFBAA, ::System::Action_1<::System::Int32>* KCLGMLNNDHA)
	{
		return ((::System::Void(*)(::PVOID, ::MAGONAJDMHG_AGMPFLPDMLG*, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OLCOMMELLOK_IFPPOFBCCHB_OFFSET))(this, NLBIFJPMMAJ, BIOCAHKFBAA, KCLGMLNNDHA);
	}

	::System::Void CIBFMEHLMGB(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLCOMMELLOK_CIBFMEHLMGB_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void GBGGHKPDINC(::FJJIOHBECLF* GMONMBOJFNO)
	{
		return ((::System::Void(*)(::PVOID, ::FJJIOHBECLF*))((::PBYTE)hIl2Cpp + OLCOMMELLOK_GBGGHKPDINC_OFFSET))(this, GMONMBOJFNO);
	}

	::System::Void NOFFLOBHIDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCOMMELLOK_NOFFLOBHIDH_OFFSET))(this);
	}
};
