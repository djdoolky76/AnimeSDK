#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFGPPGECHCJ.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

class BFBDGGBNINK;
class JIFLHGAPBFA;
class LMHKCGHADMM;

#define JLPDOOEMHND_APBKGIJENCK_OFFSET UNITYSDK_OFFSET(0x7AF330)
#define JLPDOOEMHND_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x7AF3C0)
#define JLPDOOEMHND_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x7AF3A0)
#define JLPDOOEMHND_MPFPAJMNAEC_OFFSET UNITYSDK_OFFSET(0x7AF3B0)
#define JLPDOOEMHND_OHPNMOCGHDL_OFFSET UNITYSDK_OFFSET(0x7AF320)
#define JLPDOOEMHND_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7AF340)
#define JLPDOOEMHND__CTOR_OFFSET UNITYSDK_OFFSET(0x7AF2D0)

inline static constexpr unsigned int JLPDOOEMHND_TypeDefinitionIndex = 87425;

struct alignas(8) JLPDOOEMHND
{
	::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB; // 0x10
	::JIFLHGAPBFA* HJIHHMCPDCB; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB, ::LMHKCGHADMM* ADCKJPDPBIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle, ::LMHKCGHADMM*))((::PBYTE)hIl2Cpp + JLPDOOEMHND__CTOR_OFFSET))(this, GLOKBHBFPLB, ADCKJPDPBIG);
	}

	::BFBDGGBNINK* OHPNMOCGHDL(::System::UInt32 MDPOPILAGHP)
	{
		return ((::BFBDGGBNINK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JLPDOOEMHND_OHPNMOCGHDL_OFFSET))(this, MDPOPILAGHP);
	}

	::System::Boolean APBKGIJENCK(::MFGPPGECHCJ& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFGPPGECHCJ&))((::PBYTE)hIl2Cpp + JLPDOOEMHND_APBKGIJENCK_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDOOEMHND_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDOOEMHND_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void MPFPAJMNAEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDOOEMHND_MPFPAJMNAEC_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPDOOEMHND_BHKNLJBKEEP_OFFSET))(this);
	}
};
