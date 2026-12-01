#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFONGPBGEOB.h"

class CJGHEDDJOFJ;

#define EJOMAADFCMK_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x12F1F7B0)
#define EJOMAADFCMK_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x12F1FC80)
#define EJOMAADFCMK_LIKCHDHDBEF_OFFSET UNITYSDK_OFFSET(0x12F1F620)
#define EJOMAADFCMK_MIIIBJLIFFB_OFFSET UNITYSDK_OFFSET(0x12F1F5E0)
#define EJOMAADFCMK_NMAAJGLBEBF_OFFSET UNITYSDK_OFFSET(0x12F1F810)
#define EJOMAADFCMK_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x12F1F760)
#define EJOMAADFCMK_OLJEEJLNLID_OFFSET UNITYSDK_OFFSET(0x12F1FC70)
#define EJOMAADFCMK__CTOR_OFFSET UNITYSDK_OFFSET(0x12F1F5D0)

inline static constexpr unsigned int EJOMAADFCMK_TypeDefinitionIndex = 85237;

class EJOMAADFCMK : public ::IFONGPBGEOB
{
public:
	::CJGHEDDJOFJ* LOOPJAFJCLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK__CTOR_OFFSET))(this);
	}

	::System::Void MIIIBJLIFFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_MIIIBJLIFFB_OFFSET))(this);
	}

	::System::Void LIKCHDHDBEF(::Il2CppArray<::System::Int32>* MGBODOGKAFO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + EJOMAADFCMK_LIKCHDHDBEF_OFFSET))(this, MGBODOGKAFO);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_NNFBOLCMNPI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void NMAAJGLBEBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_NMAAJGLBEBF_OFFSET))(this);
	}

	::System::Void OLJEEJLNLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_OLJEEJLNLID_OFFSET))(this);
	}

	::System::Void INACFCFOCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOMAADFCMK_INACFCFOCIB_OFFSET))(this);
	}
};
