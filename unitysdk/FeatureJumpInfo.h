#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingJumpInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define FEATUREJUMPINFO_GETFEATURESOURCETYPE_OFFSET UNITYSDK_OFFSET(0xB7888D0)
#define FEATUREJUMPINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB789190)
#define FEATUREJUMPINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0xB788F70)
#define FEATUREJUMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB7888B0)
#define FEATUREJUMPINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7888C0)

inline static constexpr unsigned int FeatureJumpInfo_TypeDefinitionIndex = 8745;

class FeatureJumpInfo : public ::TrackingJumpInfo
{
public:
	::System::UInt32 jumpSourceType; // 0x10
	::System::UInt32 jumpParam; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEATUREJUMPINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FEATUREJUMPINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetFeatureSourceType()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEATUREJUMPINFO_GETFEATURESOURCETYPE_OFFSET))(this);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEATUREJUMPINFO_INVOKE_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FEATUREJUMPINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
