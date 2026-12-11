#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/A061ED7F131DF1AA.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE71_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3791D0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE71_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC379230)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE71_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3791A0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE71__CTOR_OFFSET UNITYSDK_OFFSET(0xC379130)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE71_TypeDefinitionIndex = 12473;

	class InternalGlobals___GEN_DELEGATE71 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE71__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::A061ED7F131DF1AA>* EDE06A115E2A7FFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::A061ED7F131DF1AA>*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE71_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EDE06A115E2A7FFD);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::A061ED7F131DF1AA>* EDE06A115E2A7FFD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::A061ED7F131DF1AA>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE71_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EDE06A115E2A7FFD, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE71_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
