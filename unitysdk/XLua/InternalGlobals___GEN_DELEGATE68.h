#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE68_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC378E40)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE68_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378EA0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE68_INVOKE_OFFSET UNITYSDK_OFFSET(0xC378E10)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE68__CTOR_OFFSET UNITYSDK_OFFSET(0xC378DA0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE68_TypeDefinitionIndex = 12470;

	class InternalGlobals___GEN_DELEGATE68 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE68__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* F1F5180503550344)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE68_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, F1F5180503550344);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* F1F5180503550344, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE68_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, F1F5180503550344, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE68_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
