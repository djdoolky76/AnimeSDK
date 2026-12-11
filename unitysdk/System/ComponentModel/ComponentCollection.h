#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/ReadOnlyCollectionBase.h"

namespace System { class String; }
namespace System::ComponentModel { class IComponent; }

#define SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x14654AC0)
#define SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x146550F0)
#define SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14654B70)
#define SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14654B20)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ComponentCollection_TypeDefinitionIndex = 49741;

	class ComponentCollection : public ::System::Collections::ReadOnlyCollectionBase
	{
	public:
		::System::Void _ctor(::Il2CppArray<::System::ComponentModel::IComponent*>* F1E6B81FCABF775F)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::ComponentModel::IComponent*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION__CTOR_OFFSET))(this, F1E6B81FCABF775F);
		}

		::System::Void CopyTo(::Il2CppArray<::System::ComponentModel::IComponent*>* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::ComponentModel::IComponent*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::ComponentModel::IComponent* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::ComponentModel::IComponent*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::ComponentModel::IComponent* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::ComponentModel::IComponent*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTCOLLECTION_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
