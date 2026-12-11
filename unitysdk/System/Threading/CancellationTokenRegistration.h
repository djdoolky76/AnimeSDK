#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/SparselyPopulatedArrayAddInfo_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Threading { class CancellationCallbackInfo; }

#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14253FC0)
#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14254360)
#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x14254300)
#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142543F0)
#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x142541D0)
#define SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14254440)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationTokenRegistration_TypeDefinitionIndex = 42477;

	struct alignas(8) CancellationTokenRegistration
	{
		::System::Threading::CancellationCallbackInfo* m_callbackInfo; // 0x10
		::System::Threading::SparselyPopulatedArrayAddInfo_1<::System::Threading::CancellationCallbackInfo*> m_registrationInfo; // 0x18

		::System::Void _ctor(::System::Threading::CancellationCallbackInfo* B17CDF3DC2CB361F, ::System::Threading::SparselyPopulatedArrayAddInfo_1<::System::Threading::CancellationCallbackInfo*> A5FAEF095A302836)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationCallbackInfo*, ::System::Threading::SparselyPopulatedArrayAddInfo_1<::System::Threading::CancellationCallbackInfo*>))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION__CTOR_OFFSET))(this, B17CDF3DC2CB361F, A5FAEF095A302836);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::System::Threading::CancellationTokenRegistration EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationTokenRegistration))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Unregister()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENREGISTRATION_UNREGISTER_OFFSET))(this);
		}
	};
}
