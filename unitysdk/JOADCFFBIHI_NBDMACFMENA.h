#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class JOADCFFBIHI_AGBPKEHNCCF;
namespace System { class String; }
namespace UnityEngine { class Object; }

#define JOADCFFBIHI_NBDMACFMENA_FPHLCDALKME_OFFSET UNITYSDK_OFFSET(0x16B6BCE0)
#define JOADCFFBIHI_NBDMACFMENA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B6BCD0)

inline static constexpr unsigned int JOADCFFBIHI_NBDMACFMENA_TypeDefinitionIndex = 67581;

class JOADCFFBIHI_NBDMACFMENA : public ::System::Object
{
public:
	::JOADCFFBIHI_AGBPKEHNCCF* JOKIHLJDNPP; // 0x10
	::System::String* APJCLLKEJEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_NBDMACFMENA__CTOR_OFFSET))(this);
	}

	::System::Void FPHLCDALKME(::UnityEngine::Object* HNCJDLDAJNM, ::Foundation::AssetRequestHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOADCFFBIHI_NBDMACFMENA_FPHLCDALKME_OFFSET))(this, HNCJDLDAJNM, OIHIBNMFEMG);
	}
};
