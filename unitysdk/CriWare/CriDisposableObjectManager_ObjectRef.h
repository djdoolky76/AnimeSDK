#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriDisposableObjectManager_ModuleType.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/ValueType.h"

namespace CriWare { class CriDisposable; }

#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_OBJECTREF__CTOR_OFFSET UNITYSDK_OFFSET(0xD93FBF0)

namespace CriWare
{
	inline static constexpr unsigned int CriDisposableObjectManager_ObjectRef_TypeDefinitionIndex = 57487;

	struct alignas(8) CriDisposableObjectManager_ObjectRef
	{
		::System::Guid guid; // 0x10
		::CriWare::CriDisposableObjectManager_ModuleType type; // 0x20
		::System::Byte _padding0[0x4];
		::CriWare::CriDisposable* disposable; // 0x28

		::System::Void _ctor(::System::Guid BB68374387E667D3, ::CriWare::CriDisposable* E971D645A390366B, ::CriWare::CriDisposableObjectManager_ModuleType E3D817CA1812A0D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::CriWare::CriDisposable*, ::CriWare::CriDisposableObjectManager_ModuleType))((::PBYTE)hIl2Cpp + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_OBJECTREF__CTOR_OFFSET))(this, BB68374387E667D3, E971D645A390366B, E3D817CA1812A0D5);
		}
	};
}
