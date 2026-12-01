#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define JOADCFFBIHI_EDOEPDOMPIA_IAMCMECKFNB_OFFSET UNITYSDK_OFFSET(0x19EEB350)
#define JOADCFFBIHI_EDOEPDOMPIA_LECJELEMLFD_OFFSET UNITYSDK_OFFSET(0x19EEB300)
#define JOADCFFBIHI_EDOEPDOMPIA__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEB2F0)

inline static constexpr unsigned int JOADCFFBIHI_EDOEPDOMPIA_TypeDefinitionIndex = 67589;

class JOADCFFBIHI_EDOEPDOMPIA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FHMNIPEAECH; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_EDOEPDOMPIA__CTOR_OFFSET))(this);
	}

	::System::Void LECJELEMLFD(::UnityEngine::Object* PCFDCCAFEGO, ::Foundation::AssetRequestHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOADCFFBIHI_EDOEPDOMPIA_LECJELEMLFD_OFFSET))(this, PCFDCCAFEGO, OIHIBNMFEMG);
	}

	::System::Void IAMCMECKFNB(::UnityEngine::Object* PCFDCCAFEGO, ::Foundation::AssetRequestHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOADCFFBIHI_EDOEPDOMPIA_IAMCMECKFNB_OFFSET))(this, PCFDCCAFEGO, OIHIBNMFEMG);
	}
};
