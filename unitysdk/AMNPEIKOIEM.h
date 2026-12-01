#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }

#define AMNPEIKOIEM_DELHINKIHEH_1_OFFSET UNITYSDK_OFFSET(0x13A91470)
#define AMNPEIKOIEM_DELHINKIHEH_OFFSET UNITYSDK_OFFSET(0x13A91420)
#define AMNPEIKOIEM_EPKDEPNHHHK_OFFSET UNITYSDK_OFFSET(0x13A91410)
#define AMNPEIKOIEM_GALCNEIPPDG_1_OFFSET UNITYSDK_OFFSET(0x13A915B0)
#define AMNPEIKOIEM_GALCNEIPPDG_OFFSET UNITYSDK_OFFSET(0x13A914D0)
#define AMNPEIKOIEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A916C0)
#define AMNPEIKOIEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A916B0)

inline static constexpr unsigned int AMNPEIKOIEM_TypeDefinitionIndex = 88805;

class AMNPEIKOIEM : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IOAGAEGPJEB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AMNPEIKOIEM_TypeDefinitionIndex)->GetStaticField(0x156C0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DBJMHAJMKFG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AMNPEIKOIEM_TypeDefinitionIndex)->GetStaticField(0x156C8);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMNPEIKOIEM__CCTOR_OFFSET))();
	}

	::System::Boolean EPKDEPNHHHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_EPKDEPNHHHK_OFFSET))(this);
	}

	::System::String* DELHINKIHEH(::System::String* EILEAKJCHOA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_DELHINKIHEH_OFFSET))(this, EILEAKJCHOA);
	}

	::System::String* DELHINKIHEH_1(::Foundation::AssetPath EILEAKJCHOA)
	{
		return ((::System::String*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_DELHINKIHEH_1_OFFSET))(this, EILEAKJCHOA);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::String*> GALCNEIPPDG(::System::String* EILEAKJCHOA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::String*>(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_GALCNEIPPDG_OFFSET))(this, EILEAKJCHOA);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::String*> GALCNEIPPDG_1(::Foundation::AssetPath EILEAKJCHOA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::String*>(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_GALCNEIPPDG_1_OFFSET))(this, EILEAKJCHOA);
	}
};
