#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDIYUICfg.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810BAB0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x810BBA0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x810BB40)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x810BC20)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x810BB80)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x810BB50)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x810BAA0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16__CTOR_OFFSET UNITYSDK_OFFSET(0x810B3F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDIYUICfg__Getcfgtype_d__16_TypeDefinitionIndex = 27685;

	class BDIYUICfg__Getcfgtype_d__16 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BDIYUICfg __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BDIYUICfg __4__this; // 0x20
		::System::Int32 __2__current; // 0x30
		::System::Int32 _i_5__3; // 0x34
		::System::Int32 _length_5__2; // 0x38
		::System::Int32 __l__initialThreadId; // 0x3C
		::System::Int32 __1__state; // 0x40

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG__GETCFGTYPE_D__16_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
