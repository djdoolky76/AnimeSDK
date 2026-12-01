#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TextureSheetData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Sprite; }

#define CJJCONBOEJH_BDBDEBHGEGG_OFFSET UNITYSDK_OFFSET(0x192C0BD0)
#define CJJCONBOEJH_LIMKGLJKPAO_OFFSET UNITYSDK_OFFSET(0x192C0500)
#define CJJCONBOEJH_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x192C0910)
#define CJJCONBOEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x192C0400)

inline static constexpr unsigned int CJJCONBOEJH_TypeDefinitionIndex = 46911;

class CJJCONBOEJH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Sprite*>* NJFFFCBFGEC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* JIIFJGOGFJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCONBOEJH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Sprite* LIMKGLJKPAO(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CJJCONBOEJH_LIMKGLJKPAO_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCONBOEJH_LNDDIEDDABF_OFFSET))(this);
	}

	::System::Void BDBDEBHGEGG(::MoleMole::TextureSheetData* GNJLKHAPIIJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + CJJCONBOEJH_BDBDEBHGEGG_OFFSET))(this, GNJLKHAPIIJ);
	}
};
