#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HDEFJJKJMCL_FFLPAEAHGOP_LCCCJOPEKCC_OFFSET UNITYSDK_OFFSET(0x13A35F00)
#define HDEFJJKJMCL_FFLPAEAHGOP_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x13A35FC0)
#define HDEFJJKJMCL_FFLPAEAHGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A35EC0)

inline static constexpr unsigned int HDEFJJKJMCL_FFLPAEAHGOP_TypeDefinitionIndex = 79356;

class HDEFJJKJMCL_FFLPAEAHGOP : public ::System::Object
{
public:
	// static const ::System::Int32 IPKKBDEAEAJ = 0x5; // 0x0
	::Il2CppArray<::System::UInt32>* DFDDPGJGCFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_FFLPAEAHGOP__CTOR_OFFSET))(this);
	}

	static ::System::Int32 LCCCJOPEKCC(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_FFLPAEAHGOP_LCCCJOPEKCC_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Byte PNHFJMLBKGM(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Byte(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_FFLPAEAHGOP_PNHFJMLBKGM_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
