#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"
#include "unitysdk/MKOCBDLKPCG.h"

class AOGPBBNLMHF;

#define CEOPMHHKPLH_CBOFLMIMDNN_OFFSET UNITYSDK_OFFSET(0x126E5CB0)
#define CEOPMHHKPLH_HMJBEBDNJKP_OFFSET UNITYSDK_OFFSET(0x126E5F90)
#define CEOPMHHKPLH_IKKLALHPKAL_OFFSET UNITYSDK_OFFSET(0x126E5F40)
#define CEOPMHHKPLH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x126E5BC0)
#define CEOPMHHKPLH_LLIONGDIFMH_OFFSET UNITYSDK_OFFSET(0x126E5E00)
#define CEOPMHHKPLH_ONSTART_OFFSET UNITYSDK_OFFSET(0x126E5C60)
#define CEOPMHHKPLH__CTOR_OFFSET UNITYSDK_OFFSET(0x126E5CA0)

inline static constexpr unsigned int CEOPMHHKPLH_TypeDefinitionIndex = 78002;

class CEOPMHHKPLH : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOPMHHKPLH__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_ONSTART_OFFSET))(this);
	}

	::System::Void CBOFLMIMDNN(::System::Int32 CMHHEBKCNDE, ::System::Boolean JNGDCOPHJFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_CBOFLMIMDNN_OFFSET))(this, CMHHEBKCNDE, JNGDCOPHJFB);
	}

	::System::Void LLIONGDIFMH(::MKOCBDLKPCG NOEDKICCHOA)
	{
		return ((::System::Void(*)(::PVOID, ::MKOCBDLKPCG))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_LLIONGDIFMH_OFFSET))(this, NOEDKICCHOA);
	}

	::System::Void IKKLALHPKAL(::AOGPBBNLMHF* JJKOCKPAOCG)
	{
		return ((::System::Void(*)(::PVOID, ::AOGPBBNLMHF*))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_IKKLALHPKAL_OFFSET))(this, JJKOCKPAOCG);
	}

	::System::Void HMJBEBDNJKP(::System::Int32 CMHHEBKCNDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEOPMHHKPLH_HMJBEBDNJKP_OFFSET))(this, CMHHEBKCNDE);
	}
};
