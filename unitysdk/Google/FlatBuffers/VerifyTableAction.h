#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Google::FlatBuffers { class Verifier; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD9A53C0)
#define GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD9A5390)
#define GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xD9A5380)
#define GOOGLE_FLATBUFFERS_VERIFYTABLEACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5420)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int VerifyTableAction_TypeDefinitionIndex = 60730;

	class VerifyTableAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYTABLEACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::UInt32 BD307A598A1CC72A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::FlatBuffers::Verifier*, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_INVOKE_OFFSET))(this, F930A44CA1260183, BD307A598A1CC72A);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::UInt32 BD307A598A1CC72A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Google::FlatBuffers::Verifier*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYTABLEACTION_BEGININVOKE_OFFSET))(this, F930A44CA1260183, BD307A598A1CC72A, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
