#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_Permission.h"
#include "unitysdk/System/Object.h"

namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define NATIVEGALLERY_F1CB2E8617008C28_E19D4B07CE5C069E_OFFSET UNITYSDK_OFFSET(0x143DBAD0)
#define NATIVEGALLERY_F1CB2E8617008C28__CTOR_OFFSET UNITYSDK_OFFSET(0x143DB270)

inline static constexpr unsigned int NativeGallery_F1CB2E8617008C28_TypeDefinitionIndex = 61470;

class NativeGallery_F1CB2E8617008C28 : public ::System::Object
{
public:
	::System::Threading::Tasks::TaskCompletionSource_1<::System::Object*>* F3EA809DC8D687A1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_F1CB2E8617008C28__CTOR_OFFSET))(this);
	}

	::System::Void E19D4B07CE5C069E(::NativeGallery_Permission B77EF9728476584B)
	{
		return ((::System::Void(*)(::PVOID, ::NativeGallery_Permission))((::PBYTE)hIl2Cpp + NATIVEGALLERY_F1CB2E8617008C28_E19D4B07CE5C069E_OFFSET))(this, B77EF9728476584B);
	}
};
