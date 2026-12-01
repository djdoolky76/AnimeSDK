#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKNCEECMPMI_ONPFMPFNPED.h"
#include "unitysdk/HPNNDIBLEFI.h"
#include "unitysdk/PMCCJGDOGGN.h"
#include "unitysdk/System/ValueTuple_2.h"

class FEFNEDMDEKD;
class GMDGFJNKAGP;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKNCEECMPMI_CMDNAICENBF_OFFSET UNITYSDK_OFFSET(0x210B7130)
#define GKNCEECMPMI_EMDPJKPJIKL_OFFSET UNITYSDK_OFFSET(0x210B7230)
#define GKNCEECMPMI_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x210B71A0)
#define GKNCEECMPMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x210B70A0)
#define GKNCEECMPMI_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x210B6310)
#define GKNCEECMPMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x210B5FA0)
#define GKNCEECMPMI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x210B7010)
#define GKNCEECMPMI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x210B6930)
#define GKNCEECMPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x210B7000)

inline static constexpr unsigned int GKNCEECMPMI_TypeDefinitionIndex = 29559;

class GKNCEECMPMI : public ::PMCCJGDOGGN
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::HPNNDIBLEFI, ::System::Object*>>* JCAEHDDJJFJ; // 0x60
	::System::Boolean KBLMNBELIGF; // 0x68
	::System::Byte _padding0[0x3];
	::GKNCEECMPMI_ONPFMPFNPED OOEDMMBCOCM; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCEECMPMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCEECMPMI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GKNCEECMPMI_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCEECMPMI_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCEECMPMI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCEECMPMI_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Single CMDNAICENBF(::GMDGFJNKAGP* KHLMKHJPPHN, ::System::Single KDGLIEKCDJB)
	{
		return ((::System::Single(*)(::PVOID, ::GMDGFJNKAGP*, ::System::Single))((::PBYTE)hIl2Cpp + GKNCEECMPMI_CMDNAICENBF_OFFSET))(this, KHLMKHJPPHN, KDGLIEKCDJB);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GKNCEECMPMI_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single EMDPJKPJIKL(::GMDGFJNKAGP* KHLMKHJPPHN, ::System::Single KDGLIEKCDJB)
	{
		return ((::System::Single(*)(::PVOID, ::GMDGFJNKAGP*, ::System::Single))((::PBYTE)hIl2Cpp + GKNCEECMPMI_EMDPJKPJIKL_OFFSET))(this, KHLMKHJPPHN, KDGLIEKCDJB);
	}
};
