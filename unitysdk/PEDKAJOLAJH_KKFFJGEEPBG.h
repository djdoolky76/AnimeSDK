#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Gradient; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define PEDKAJOLAJH_KKFFJGEEPBG_DOKCNPPENII_OFFSET UNITYSDK_OFFSET(0x1C18BD90)
#define PEDKAJOLAJH_KKFFJGEEPBG_LPBBCJEOLNK_OFFSET UNITYSDK_OFFSET(0x1C18BDB0)
#define PEDKAJOLAJH_KKFFJGEEPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C18BD80)

inline static constexpr unsigned int PEDKAJOLAJH_KKFFJGEEPBG_TypeDefinitionIndex = 80417;

class PEDKAJOLAJH_KKFFJGEEPBG : public ::System::Object
{
public:
	::UnityEngine::Gradient* EILJEGFFGNO; // 0x10
	::System::Boolean GBKFBFNDLCL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKAJOLAJH_KKFFJGEEPBG__CTOR_OFFSET))(this);
	}

	::System::Void DOKCNPPENII(::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* LBNLELDFOAH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*))((::PBYTE)hIl2Cpp + PEDKAJOLAJH_KKFFJGEEPBG_DOKCNPPENII_OFFSET))(this, LBNLELDFOAH);
	}

	::System::Void LPBBCJEOLNK(::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* LBNLELDFOAH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*))((::PBYTE)hIl2Cpp + PEDKAJOLAJH_KKFFJGEEPBG_LPBBCJEOLNK_OFFSET))(this, LBNLELDFOAH);
	}
};
