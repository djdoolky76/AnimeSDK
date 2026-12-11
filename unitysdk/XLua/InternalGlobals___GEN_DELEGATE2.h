#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagTypeCfg.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC373DD0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC373E40)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE2_INVOKE_OFFSET UNITYSDK_OFFSET(0xC373DA0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE2__CTOR_OFFSET UNITYSDK_OFFSET(0xC373D30)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE2_TypeDefinitionIndex = 12404;

	class InternalGlobals___GEN_DELEGATE2 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* Invoke(::miHoYo::HYG::ExcelData::BBagTypeCfg A8BA3DF72DCA74F3)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BBagTypeCfg))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE2_INVOKE_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::ExcelData::BBagTypeCfg A8BA3DF72DCA74F3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BBagTypeCfg, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE2_BEGININVOKE_OFFSET))(this, A8BA3DF72DCA74F3, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE2_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
