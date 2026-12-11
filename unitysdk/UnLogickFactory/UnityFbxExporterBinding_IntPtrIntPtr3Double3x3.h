#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56EFD0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56F150)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56EF70)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3__CTOR_OFFSET UNITYSDK_OFFSET(0xA56EF00)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrIntPtr3Double3x3_TypeDefinitionIndex = 25323;

	class UnityFbxExporterBinding_IntPtrIntPtr3Double3x3 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06, ::System::Double AA4B87C4C111300B, ::System::Double F72964D6ACE5E692, ::System::Double E60A68DF15E84BA4, ::System::Double F02995DD7EB1B3DD, ::System::Double B0DA37D4D1B918CA, ::System::Double F590F65660E2F7C1, ::System::Double B3E93874E3312D00, ::System::Double FD7F28D93CFFB33A, ::System::Double E030F3286BF0C8DF)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, AA4B87C4C111300B, F72964D6ACE5E692, E60A68DF15E84BA4, F02995DD7EB1B3DD, B0DA37D4D1B918CA, F590F65660E2F7C1, B3E93874E3312D00, FD7F28D93CFFB33A, E030F3286BF0C8DF);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06, ::System::Double AA4B87C4C111300B, ::System::Double F72964D6ACE5E692, ::System::Double E60A68DF15E84BA4, ::System::Double F02995DD7EB1B3DD, ::System::Double B0DA37D4D1B918CA, ::System::Double F590F65660E2F7C1, ::System::Double B3E93874E3312D00, ::System::Double FD7F28D93CFFB33A, ::System::Double E030F3286BF0C8DF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, AA4B87C4C111300B, F72964D6ACE5E692, E60A68DF15E84BA4, F02995DD7EB1B3DD, B0DA37D4D1B918CA, F590F65660E2F7C1, B3E93874E3312D00, FD7F28D93CFFB33A, E030F3286BF0C8DF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3DOUBLE3X3_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
