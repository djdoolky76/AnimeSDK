#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataKey.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/DataView.h"
#include "unitysdk/System/Data/DataViewRowState.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataRowView; }
namespace System::Data { class IFilter; }

#define SYSTEM_DATA_RELATEDVIEW_ADDNEW_OFFSET UNITYSDK_OFFSET(0x147AE8A0)
#define SYSTEM_DATA_RELATEDVIEW_GETFILTER_OFFSET UNITYSDK_OFFSET(0x147AE780)
#define SYSTEM_DATA_RELATEDVIEW_GETPARENTVALUES_OFFSET UNITYSDK_OFFSET(0x147AE790)
#define SYSTEM_DATA_RELATEDVIEW_INVOKE_OFFSET UNITYSDK_OFFSET(0x147AEB30)
#define SYSTEM_DATA_RELATEDVIEW_SETINDEX_OFFSET UNITYSDK_OFFSET(0x147AE740)
#define SYSTEM_DATA_RELATEDVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147AEA10)
#define SYSTEM_DATA_RELATEDVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x147AE610)

namespace System::Data
{
	inline static constexpr unsigned int RelatedView_TypeDefinitionIndex = 54098;

	class RelatedView : public ::System::Data::DataView
	{
	public:
		::Il2CppArray<::System::Object*>* _filterValues; // 0xC0
		::System::Data::DataKey _childKey; // 0xC8
		::System::Nullable_1<::System::Data::DataKey> _parentKey; // 0xD0
		::System::Byte _padding0[0x8];
		::System::Data::DataRowView* _parentRowView; // 0xE0

		::System::Void _ctor(::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D, ::Il2CppArray<::System::Object*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataColumn*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW__CTOR_OFFSET))(this, B5C46C0D96B38A6D, A9379432D16BBB8D);
		}

		::System::Void _ctor_1(::System::Data::DataRowView* B9B25CDBD7DBB31D, ::System::Data::DataKey AD069339FCFC8830, ::Il2CppArray<::System::Data::DataColumn*>* E131247C8022542D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRowView*, ::System::Data::DataKey, ::Il2CppArray<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW__CTOR_1_OFFSET))(this, B9B25CDBD7DBB31D, AD069339FCFC8830, E131247C8022542D);
		}

		::System::Void SetIndex(::System::String* BDB5F00DB0C8EE39, ::System::Data::DataViewRowState BCCB956DDE348773, ::System::Data::IFilter* BA7EDD28EEDAEB8C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW_SETINDEX_OFFSET))(this, BDB5F00DB0C8EE39, BCCB956DDE348773, BA7EDD28EEDAEB8C);
		}

		::System::Data::IFilter* GetFilter()
		{
			return ((::System::Data::IFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW_GETFILTER_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetParentValues()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW_GETPARENTVALUES_OFFSET))(this);
		}

		::System::Data::DataRowView* AddNew()
		{
			return ((::System::Data::DataRowView*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW_ADDNEW_OFFSET))(this);
		}

		::System::Boolean Invoke(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RELATEDVIEW_INVOKE_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}
	};
}
