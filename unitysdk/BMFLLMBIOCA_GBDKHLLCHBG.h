#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"

class BMFLLMBIOCA;
class CJIIIGIEKHA;
class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define BMFLLMBIOCA_GBDKHLLCHBG_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1834A670)
#define BMFLLMBIOCA_GBDKHLLCHBG_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1834A580)
#define BMFLLMBIOCA_GBDKHLLCHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1834A570)

inline static constexpr unsigned int BMFLLMBIOCA_GBDKHLLCHBG_TypeDefinitionIndex = 54480;

class BMFLLMBIOCA_GBDKHLLCHBG : public ::System::Object
{
public:
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* DKNPACKFMGM; // 0x10
	::BMFLLMBIOCA* FNBOEMNMCMG; // 0x18
	::KFHDDOHAALH GLOKBHBFPLB; // 0x20
	::UnityEngine::GameObject* OCHFECGKOFJ; // 0x48
	::EFOGHJBMEJN HGLCLKIEGGE; // 0x50
	::CJIIIGIEKHA* ANIBHJGBFFP; // 0x80
	::System::Int32 LJEIDBBFBBF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_GBDKHLLCHBG__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_GBDKHLLCHBG_ODLFGIMHFDH_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void APNCIOJFPAP(::Foundation::ViewObject::ViewObjectHandle FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_GBDKHLLCHBG_APNCIOJFPAP_OFFSET))(this, FEJGHKDKIIL);
	}
};
