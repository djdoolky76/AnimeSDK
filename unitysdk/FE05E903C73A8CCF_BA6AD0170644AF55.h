#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B9C6B4A2BA5526B4;
namespace System { class String; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define FE05E903C73A8CCF_BA6AD0170644AF55_B97C07367E1B8870_OFFSET UNITYSDK_OFFSET(0xA14BE90)
#define FE05E903C73A8CCF_BA6AD0170644AF55__CTOR_OFFSET UNITYSDK_OFFSET(0xA14BB40)

inline static constexpr unsigned int FE05E903C73A8CCF_BA6AD0170644AF55_TypeDefinitionIndex = 23917;

class FE05E903C73A8CCF_BA6AD0170644AF55 : public ::System::Object
{
public:
	::System::String* FD867AE99597680E; // 0x10
	::B9C6B4A2BA5526B4* E97321418604C9E7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE05E903C73A8CCF_BA6AD0170644AF55__CTOR_OFFSET))(this);
	}

	::System::Void B97C07367E1B8870(::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::TransferResult*))((::PBYTE)hIl2Cpp + FE05E903C73A8CCF_BA6AD0170644AF55_B97C07367E1B8870_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
