#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EditorGuid;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class UGCTagSelector; }
namespace miHoYo::HYG { class UGCTag_F2CA1499A462D79D; }
namespace miHoYo::HYG { class UGCTag_F37FC35C69B9BB82; }

#define MIHOYO_HYG_UGCTAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9C78F30)
#define MIHOYO_HYG_UGCTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x9C78480)
#define MIHOYO_HYG_UGCTAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9C78390)
#define MIHOYO_HYG_UGCTAG_GETINHERITANCECHAINNAME_1_OFFSET UNITYSDK_OFFSET(0x9C78A90)
#define MIHOYO_HYG_UGCTAG_GETINHERITANCECHAINNAME_OFFSET UNITYSDK_OFFSET(0x9C78530)
#define MIHOYO_HYG_UGCTAG_GET_FIXEDNAME_OFFSET UNITYSDK_OFFSET(0x9C78A30)
#define MIHOYO_HYG_UGCTAG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x9C789F0)
#define MIHOYO_HYG_UGCTAG_ISINHERITEDFROM_OFFSET UNITYSDK_OFFSET(0x9C78FD0)
#define MIHOYO_HYG_UGCTAG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x9C78490)
#define MIHOYO_HYG_UGCTAG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x9C782F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTag_TypeDefinitionIndex = 22667;

	struct alignas(8) UGCTag
	{
		::EditorGuid* guid; // 0x10
		::System::String* name; // 0x18
		::System::String* desc; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGCTagSelector*>* inheritedTags; // 0x28

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::UGCTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGCTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetInheritanceChainName(::miHoYo::HYG::UGCTag_F2CA1499A462D79D* EBFF44E6337F402E)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::miHoYo::HYG::UGCTag_F2CA1499A462D79D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_GETINHERITANCECHAINNAME_OFFSET))(this, EBFF44E6337F402E);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_GET_ISVALID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetInheritanceChainName_1(::miHoYo::HYG::UGCTag_F37FC35C69B9BB82* EC505EA20269D2F5)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::miHoYo::HYG::UGCTag_F37FC35C69B9BB82*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_GETINHERITANCECHAINNAME_1_OFFSET))(this, EC505EA20269D2F5);
		}

		::System::String* get_fixedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_GET_FIXEDNAME_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean IsInheritedFrom(::miHoYo::HYG::UGCTag ABF5415F54158C67, ::miHoYo::HYG::UGCTag_F37FC35C69B9BB82* EC505EA20269D2F5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGCTag, ::miHoYo::HYG::UGCTag_F37FC35C69B9BB82*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAG_ISINHERITEDFROM_OFFSET))(this, ABF5415F54158C67, EC505EA20269D2F5);
		}
		*/
	};
}
