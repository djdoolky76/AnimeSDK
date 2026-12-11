#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA570970)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA570B80)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5708A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX__CTOR_OFFSET UNITYSDK_OFFSET(0xA570830)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrStringMatrix_TypeDefinitionIndex = 25340;

	class UnityFbxExporterBinding_VoidIntPtrStringMatrix : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double B811BC7577B55D63, ::System::Double E0240668AD640533, ::System::Double B171A8DBE84AFF0D, ::System::Double B4708FBB05FFAA84, ::System::Double A55F05350363E7D3, ::System::Double E000FC0B5618693A, ::System::Double FC18FC0971EC4B21, ::System::Double EF996A25D44EEC70, ::System::Double E170618573B5BA55, ::System::Double FB4528A75039FC1D, ::System::Double B5E6BA3AE2AAB2C3, ::System::Double F1AAB959F1F8843B, ::System::Double A9E4517B3774E0FC, ::System::Double B7005B12FC41D985, ::System::Double E5374397EE368FA0, ::System::Double AFDBC5266EBC4F96)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, B811BC7577B55D63, E0240668AD640533, B171A8DBE84AFF0D, B4708FBB05FFAA84, A55F05350363E7D3, E000FC0B5618693A, FC18FC0971EC4B21, EF996A25D44EEC70, E170618573B5BA55, FB4528A75039FC1D, B5E6BA3AE2AAB2C3, F1AAB959F1F8843B, A9E4517B3774E0FC, B7005B12FC41D985, E5374397EE368FA0, AFDBC5266EBC4F96);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::Double B811BC7577B55D63, ::System::Double E0240668AD640533, ::System::Double B171A8DBE84AFF0D, ::System::Double B4708FBB05FFAA84, ::System::Double A55F05350363E7D3, ::System::Double E000FC0B5618693A, ::System::Double FC18FC0971EC4B21, ::System::Double EF996A25D44EEC70, ::System::Double E170618573B5BA55, ::System::Double FB4528A75039FC1D, ::System::Double B5E6BA3AE2AAB2C3, ::System::Double F1AAB959F1F8843B, ::System::Double A9E4517B3774E0FC, ::System::Double B7005B12FC41D985, ::System::Double E5374397EE368FA0, ::System::Double AFDBC5266EBC4F96, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, B811BC7577B55D63, E0240668AD640533, B171A8DBE84AFF0D, B4708FBB05FFAA84, A55F05350363E7D3, E000FC0B5618693A, FC18FC0971EC4B21, EF996A25D44EEC70, E170618573B5BA55, FB4528A75039FC1D, B5E6BA3AE2AAB2C3, F1AAB959F1F8843B, A9E4517B3774E0FC, B7005B12FC41D985, E5374397EE368FA0, AFDBC5266EBC4F96, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRSTRINGMATRIX_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
