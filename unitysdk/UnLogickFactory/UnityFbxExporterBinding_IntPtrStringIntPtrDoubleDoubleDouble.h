#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D970)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56DA30)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D940)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D8C0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrStringIntPtrDoubleDoubleDouble_TypeDefinitionIndex = 25307;

	class UnityFbxExporterBinding_IntPtrStringIntPtrDoubleDoubleDouble : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::String* E195662459BB85EA, ::System::IntPtr B689296A1EA608B3, ::System::Double EE8F6951600936BC, ::System::Double EC3C3C3D4D7A649B, ::System::Double A5397B0FEAB2CBC6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::IntPtr, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_INVOKE_OFFSET))(this, E195662459BB85EA, B689296A1EA608B3, EE8F6951600936BC, EC3C3C3D4D7A649B, A5397B0FEAB2CBC6);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E195662459BB85EA, ::System::IntPtr B689296A1EA608B3, ::System::Double EE8F6951600936BC, ::System::Double EC3C3C3D4D7A649B, ::System::Double A5397B0FEAB2CBC6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::IntPtr, ::System::Double, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B689296A1EA608B3, EE8F6951600936BC, EC3C3C3D4D7A649B, A5397B0FEAB2CBC6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRSTRINGINTPTRDOUBLEDOUBLEDOUBLE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
