#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/UGCTag.h"

class EditorGuid;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9C794A0)
#define MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9C79520)
#define MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_INVOKE_OFFSET UNITYSDK_OFFSET(0x9C79490)
#define MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82__CTOR_OFFSET UNITYSDK_OFFSET(0x9C79370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTag_F37FC35C69B9BB82_TypeDefinitionIndex = 22666;

	class UGCTag_F37FC35C69B9BB82 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::EditorGuid* FACD45542242DFC4, ::miHoYo::HYG::UGCTag& F4B3168828339311)
		{
			return ((::System::Boolean(*)(::PVOID, ::EditorGuid*, ::miHoYo::HYG::UGCTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_INVOKE_OFFSET))(this, FACD45542242DFC4, F4B3168828339311);
		}

		::System::IAsyncResult* BeginInvoke(::EditorGuid* FACD45542242DFC4, ::miHoYo::HYG::UGCTag& F4B3168828339311, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::EditorGuid*, ::miHoYo::HYG::UGCTag&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_BEGININVOKE_OFFSET))(this, FACD45542242DFC4, F4B3168828339311, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::miHoYo::HYG::UGCTag& F4B3168828339311, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGCTag&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_F37FC35C69B9BB82_ENDINVOKE_OFFSET))(this, F4B3168828339311, EA4F97DD668BF1E6);
		}
	};
}
