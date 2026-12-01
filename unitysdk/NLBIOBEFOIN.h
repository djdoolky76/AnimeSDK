#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALHHHHCDMFP.h"
#include "unitysdk/DIJOHLBLLJA.h"
#include "unitysdk/EANCKLICNCG.h"
#include "unitysdk/MIPGLPBHOCM.h"
#include "unitysdk/System/Object.h"

class BGNCCDINDEE;
template <typename T1, typename T2> class GFFCHKFCHEE_2;

#define NLBIOBEFOIN_DMIFKFJAKPH_OFFSET UNITYSDK_OFFSET(0xF087EE0)
#define NLBIOBEFOIN_FJABJKHPEPG_OFFSET UNITYSDK_OFFSET(0xF088DE0)
#define NLBIOBEFOIN_HNDKNHLGAFH_OFFSET UNITYSDK_OFFSET(0xF088BC0)
#define NLBIOBEFOIN_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0xF088A80)
#define NLBIOBEFOIN_LEMDLOJGPEK_OFFSET UNITYSDK_OFFSET(0xF088E40)
#define NLBIOBEFOIN_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0xF088720)
#define NLBIOBEFOIN__CTOR_OFFSET UNITYSDK_OFFSET(0xF087EC0)

inline static constexpr unsigned int NLBIOBEFOIN_TypeDefinitionIndex = 85155;

class NLBIOBEFOIN : public ::System::Object
{
public:
	::DIJOHLBLLJA JPODPJDKNFJ; // 0x10
	::GFFCHKFCHEE_2<::EANCKLICNCG, ::MIPGLPBHOCM>* KAIJLMFPFJF; // 0x40
	::ALHHHHCDMFP NLCFMKNCKHF; // 0x48
	::System::Boolean HGNGHBCAOFH; // 0x50
	::System::Boolean FFDNKMJDDLL; // 0x51
	::System::Boolean NPHLDDFPEPB; // 0x52

	::System::Void _ctor(::DIJOHLBLLJA& OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DIJOHLBLLJA&))((::PBYTE)hIl2Cpp + NLBIOBEFOIN__CTOR_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void DMIFKFJAKPH(::System::Boolean PGMDADJDPCJ, ::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_DMIFKFJAKPH_OFFSET))(this, PGMDADJDPCJ, JFOCNGJBBPF);
	}

	::System::Void HNDKNHLGAFH(::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_HNDKNHLGAFH_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean LEMDLOJGPEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_LEMDLOJGPEK_OFFSET))(this);
	}

	::System::Void FJABJKHPEPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_FJABJKHPEPG_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM, ::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM, JFOCNGJBBPF);
	}

	::System::Void KCMAMALMCLA(::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + NLBIOBEFOIN_KCMAMALMCLA_OFFSET))(this, JFOCNGJBBPF);
	}
};
