#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class LPFBGFHMKPO;
namespace UnityEngine { class RenderTexture; }
template <typename T> class GANPOKIFOBM_1;

#define LPFBGFHMKPO_CDHGDIJFLAD_FDENCEGPHAH_OFFSET UNITYSDK_OFFSET(0x169176D0)
#define LPFBGFHMKPO_CDHGDIJFLAD_GAGFBOJDBMH_OFFSET UNITYSDK_OFFSET(0x16917750)
#define LPFBGFHMKPO_CDHGDIJFLAD_HOGFGANIGOA_OFFSET UNITYSDK_OFFSET(0x16917620)
#define LPFBGFHMKPO_CDHGDIJFLAD__CTOR_OFFSET UNITYSDK_OFFSET(0x16917610)

inline static constexpr unsigned int LPFBGFHMKPO_CDHGDIJFLAD_TypeDefinitionIndex = 53524;

class LPFBGFHMKPO_CDHGDIJFLAD : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Int32>* GCEIEJJHKGD; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CDHGDIJFLAD__CTOR_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* HOGFGANIGOA()
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CDHGDIJFLAD_HOGFGANIGOA_OFFSET))(this);
	}

	::System::Int32 FDENCEGPHAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CDHGDIJFLAD_FDENCEGPHAH_OFFSET))(this);
	}

	::System::Void GAGFBOJDBMH(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CDHGDIJFLAD_GAGFBOJDBMH_OFFSET))(this, JKPKOLGAMFD);
	}
};
