#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Google::FlatBuffers { class Verifier; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD9A5C70)
#define GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD9A5D00)
#define GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xD9A5D30)
#define GOOGLE_FLATBUFFERS_VERIFYUNIONACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5B50)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int VerifyUnionAction_TypeDefinitionIndex = 60736;

	class VerifyUnionAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYUNIONACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::Byte B50E95E1C00053CE, ::System::UInt32 BD307A598A1CC72A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Google::FlatBuffers::Verifier*, ::System::Byte, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_BEGININVOKE_OFFSET))(this, F930A44CA1260183, B50E95E1C00053CE, BD307A598A1CC72A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Boolean Invoke(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::Byte B50E95E1C00053CE, ::System::UInt32 BD307A598A1CC72A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::FlatBuffers::Verifier*, ::System::Byte, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_VERIFYUNIONACTION_INVOKE_OFFSET))(this, F930A44CA1260183, B50E95E1C00053CE, BD307A598A1CC72A);
		}
	};
}
