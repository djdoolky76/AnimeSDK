#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/UGCTag.h"

class EditorGuid;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9C79310)
#define MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9C79330)
#define MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_INVOKE_OFFSET UNITYSDK_OFFSET(0x9C792F0)
#define MIHOYO_HYG_UGCTAG_F2CA1499A462D79D__CTOR_OFFSET UNITYSDK_OFFSET(0x9C791D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTag_F2CA1499A462D79D_TypeDefinitionIndex = 22665;

	class UGCTag_F2CA1499A462D79D : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F2CA1499A462D79D__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::miHoYo::HYG::UGCTag Invoke(::EditorGuid* FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::UGCTag(*)(::PVOID, ::EditorGuid*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_INVOKE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::IAsyncResult* BeginInvoke(::EditorGuid* FACD45542242DFC4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::EditorGuid*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_BEGININVOKE_OFFSET))(this, FACD45542242DFC4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::miHoYo::HYG::UGCTag EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::miHoYo::HYG::UGCTag(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F2CA1499A462D79D_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
