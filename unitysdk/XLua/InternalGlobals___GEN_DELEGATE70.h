#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/F1AB29F0E8CC2391.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE70_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3790A0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE70_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC379100)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE70_INVOKE_OFFSET UNITYSDK_OFFSET(0xC379070)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE70__CTOR_OFFSET UNITYSDK_OFFSET(0xC379000)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE70_TypeDefinitionIndex = 12472;

	class InternalGlobals___GEN_DELEGATE70 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE70__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>* BC800DC7B7298F05)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE70_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BC800DC7B7298F05);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>* BC800DC7B7298F05, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE70_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BC800DC7B7298F05, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE70_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
