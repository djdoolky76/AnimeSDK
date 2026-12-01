#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }
namespace System::IO { class Stream; }

#define GFOLFPLKADO_BMFLHGMJGMD_OFFSET UNITYSDK_OFFSET(0x17C87EF0)
#define GFOLFPLKADO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17C87C70)
#define GFOLFPLKADO_DELHINKIHEH_1_OFFSET UNITYSDK_OFFSET(0x17C87930)
#define GFOLFPLKADO_DELHINKIHEH_OFFSET UNITYSDK_OFFSET(0x17C87850)
#define GFOLFPLKADO_EPKDEPNHHHK_OFFSET UNITYSDK_OFFSET(0x17C87840)
#define GFOLFPLKADO_GALCNEIPPDG_1_OFFSET UNITYSDK_OFFSET(0x17C87B40)
#define GFOLFPLKADO_GALCNEIPPDG_OFFSET UNITYSDK_OFFSET(0x17C87A40)
#define GFOLFPLKADO_GHDFHGNKMIM_OFFSET UNITYSDK_OFFSET(0x17C87D20)
#define GFOLFPLKADO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C87C60)

inline static constexpr unsigned int GFOLFPLKADO_TypeDefinitionIndex = 44913;

class GFOLFPLKADO : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle KECEIAFKBPA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO__CTOR_OFFSET))(this);
	}

	::System::Boolean EPKDEPNHHHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_EPKDEPNHHHK_OFFSET))(this);
	}

	::System::String* DELHINKIHEH(::System::String* EILEAKJCHOA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFOLFPLKADO_DELHINKIHEH_OFFSET))(this, EILEAKJCHOA);
	}

	::System::String* DELHINKIHEH_1(::Foundation::AssetPath EILEAKJCHOA)
	{
		return ((::System::String*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + GFOLFPLKADO_DELHINKIHEH_1_OFFSET))(this, EILEAKJCHOA);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::String*> GALCNEIPPDG(::System::String* EILEAKJCHOA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::String*>(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFOLFPLKADO_GALCNEIPPDG_OFFSET))(this, EILEAKJCHOA);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::String*> GALCNEIPPDG_1(::Foundation::AssetPath EILEAKJCHOA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::String*>(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + GFOLFPLKADO_GALCNEIPPDG_1_OFFSET))(this, EILEAKJCHOA);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void GHDFHGNKMIM(::Foundation::AssetPath EILEAKJCHOA, ::System::IO::Stream*& MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + GFOLFPLKADO_GHDFHGNKMIM_OFFSET))(this, EILEAKJCHOA, MBMFEGPFAHA);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::IO::Stream*> BMFLHGMJGMD(::Foundation::AssetPath EILEAKJCHOA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::IO::Stream*>(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + GFOLFPLKADO_BMFLHGMJGMD_OFFSET))(this, EILEAKJCHOA);
	}
};
