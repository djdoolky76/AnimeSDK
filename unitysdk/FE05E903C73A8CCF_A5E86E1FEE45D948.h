#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B9C6B4A2BA5526B4;
namespace System { class String; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define FE05E903C73A8CCF_A5E86E1FEE45D948_FDCBA7412376A95F_OFFSET UNITYSDK_OFFSET(0xA14BB50)
#define FE05E903C73A8CCF_A5E86E1FEE45D948__CTOR_OFFSET UNITYSDK_OFFSET(0xA149450)

inline static constexpr unsigned int FE05E903C73A8CCF_A5E86E1FEE45D948_TypeDefinitionIndex = 23916;

class FE05E903C73A8CCF_A5E86E1FEE45D948 : public ::System::Object
{
public:
	::B9C6B4A2BA5526B4* E97321418604C9E7; // 0x10
	::System::String* FD867AE99597680E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE05E903C73A8CCF_A5E86E1FEE45D948__CTOR_OFFSET))(this);
	}

	::System::Void FDCBA7412376A95F(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*))((::PBYTE)hIl2Cpp + FE05E903C73A8CCF_A5E86E1FEE45D948_FDCBA7412376A95F_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
