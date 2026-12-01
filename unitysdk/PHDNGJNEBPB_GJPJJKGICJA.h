#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define PHDNGJNEBPB_GJPJJKGICJA_ABKCDBIAJEM_OFFSET UNITYSDK_OFFSET(0x180316E0)
#define PHDNGJNEBPB_GJPJJKGICJA__CTOR_OFFSET UNITYSDK_OFFSET(0x180316D0)

inline static constexpr unsigned int PHDNGJNEBPB_GJPJJKGICJA_TypeDefinitionIndex = 69007;

class PHDNGJNEBPB_GJPJJKGICJA : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action_1<::Foundation::AssetRequestHandle>* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_GJPJJKGICJA__CTOR_OFFSET))(this);
	}

	::System::Void ABKCDBIAJEM(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_GJPJJKGICJA_ABKCDBIAJEM_OFFSET))(this, LFBNOKMPBLP, BKEJKCDFKHE);
	}
};
