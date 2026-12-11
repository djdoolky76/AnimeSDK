#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_NPATH_CHANGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x13CB60A0)
#define MIHOYO_HYG_NPATH_COMBINEEXTENSION_OFFSET UNITYSDK_OFFSET(0x13CB5C40)
#define MIHOYO_HYG_NPATH_COMBINE_1_OFFSET UNITYSDK_OFFSET(0x13CB55E0)
#define MIHOYO_HYG_NPATH_COMBINE_2_OFFSET UNITYSDK_OFFSET(0x13CB5EB0)
#define MIHOYO_HYG_NPATH_COMBINE_3_OFFSET UNITYSDK_OFFSET(0x13CB65D0)
#define MIHOYO_HYG_NPATH_COMBINE_OFFSET UNITYSDK_OFFSET(0x13CB5290)
#define MIHOYO_HYG_NPATH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x13CB69B0)
#define MIHOYO_HYG_NPATH_COPY_OFFSET UNITYSDK_OFFSET(0x13CB5E10)
#define MIHOYO_HYG_NPATH_DELETE_OFFSET UNITYSDK_OFFSET(0x13CB6B90)
#define MIHOYO_HYG_NPATH_DIRECTORYEXISTS_OFFSET UNITYSDK_OFFSET(0x13CB4F90)
#define MIHOYO_HYG_NPATH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CB68F0)
#define MIHOYO_HYG_NPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CB67A0)
#define MIHOYO_HYG_NPATH_FILEEXISTS_OFFSET UNITYSDK_OFFSET(0x13CB6AC0)
#define MIHOYO_HYG_NPATH_GETFILENAMEWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0x13CB6C00)
#define MIHOYO_HYG_NPATH_GETFILES_OFFSET UNITYSDK_OFFSET(0x13CB5020)
#define MIHOYO_HYG_NPATH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CB6950)
#define MIHOYO_HYG_NPATH_GETPARENT_OFFSET UNITYSDK_OFFSET(0x13CB6280)
#define MIHOYO_HYG_NPATH_GET_ASSETSPATH_OFFSET UNITYSDK_OFFSET(0x13CB6B40)
#define MIHOYO_HYG_NPATH_GET_PROJECTPATH_OFFSET UNITYSDK_OFFSET(0x13CB6A70)
#define MIHOYO_HYG_NPATH_GET_STREAMINGASSETSPATH_OFFSET UNITYSDK_OFFSET(0x13CB57A0)
#define MIHOYO_HYG_NPATH_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CB5010)
#define MIHOYO_HYG_NPATH_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x13CB6FC0)
#define MIHOYO_HYG_NPATH_MOVE_OFFSET UNITYSDK_OFFSET(0x13CB6470)
#define MIHOYO_HYG_NPATH_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x13CB5470)
#define MIHOYO_HYG_NPATH_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x13CB5250)
#define MIHOYO_HYG_NPATH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CB5A70)
#define MIHOYO_HYG_NPATH_TRIMSEPARATOR_OFFSET UNITYSDK_OFFSET(0x13CB57F0)
#define MIHOYO_HYG_NPATH_WITHSEPARATOR_OFFSET UNITYSDK_OFFSET(0x13CB64F0)
#define MIHOYO_HYG_NPATH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CB6DD0)
#define MIHOYO_HYG_NPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB5AB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPath_TypeDefinitionIndex = 61338;

	struct alignas(8) NPath
	{
		static ::System::Lazy_1<::miHoYo::HYG::NPath>** StaticGet__persistentDataPath()
		{
			return (::System::Lazy_1<::miHoYo::HYG::NPath>**)Il2CppClass::FromTypeDefinitionIndex(NPath_TypeDefinitionIndex)->GetStaticField(0x22BB8, 2);
		}
		static ::System::Lazy_1<::miHoYo::HYG::NPath>** StaticGet__projectPath()
		{
			return (::System::Lazy_1<::miHoYo::HYG::NPath>**)Il2CppClass::FromTypeDefinitionIndex(NPath_TypeDefinitionIndex)->GetStaticField(0x22BC0, 2);
		}
		static ::System::Lazy_1<::miHoYo::HYG::NPath>** StaticGet__assetsPath()
		{
			return (::System::Lazy_1<::miHoYo::HYG::NPath>**)Il2CppClass::FromTypeDefinitionIndex(NPath_TypeDefinitionIndex)->GetStaticField(0x22BC8, 2);
		}
		static ::System::Lazy_1<::miHoYo::HYG::NPath>** StaticGet__streamingAssetsPath()
		{
			return (::System::Lazy_1<::miHoYo::HYG::NPath>**)Il2CppClass::FromTypeDefinitionIndex(NPath_TypeDefinitionIndex)->GetStaticField(0x22BD0, 2);
		}
		::System::String* _value; // 0x10

		::System::Void _ctor(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH__CTOR_OFFSET))(this, F3750C4E81B54C2E);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH__CCTOR_OFFSET))();
		}

		::System::Boolean DirectoryExists()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_DIRECTORYEXISTS_OFFSET))(this);
		}

		/*
		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::NPath>* GetFiles(::System::String* F6142D0129E5F19C, ::System::Boolean F58C664FF64EDEAC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::NPath>*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GETFILES_OFFSET))(this, F6142D0129E5F19C, F58C664FF64EDEAC);
		}
		*/

		/*
		static ::System::String* op_Implicit(::miHoYo::HYG::NPath F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_OP_IMPLICIT_OFFSET))(F3750C4E81B54C2E);
		}
		*/

		/*
		::miHoYo::HYG::NPath Combine(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMBINE_OFFSET))(this, A48C89C2421091BA, B40FCADF13670DF5);
		}
		*/

		/*
		static ::miHoYo::HYG::NPath Combine_1(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5, ::Il2CppArray<::System::String*>* E5CD4A640A418B97)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMBINE_1_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5, E5CD4A640A418B97);
		}
		*/

		/*
		static ::miHoYo::HYG::NPath get_streamingAssetsPath()
		{
			return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GET_STREAMINGASSETSPATH_OFFSET))();
		}
		*/

		/*
		::miHoYo::HYG::NPath TrimSeparator()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_TRIMSEPARATOR_OFFSET))(this);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_TOSTRING_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::NPath op_Implicit_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_OP_IMPLICIT_1_OFFSET))(F3750C4E81B54C2E);
		}
		*/

		/*
		::miHoYo::HYG::NPath CombineExtension(::System::String* A545D80FE659219B)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMBINEEXTENSION_OFFSET))(this, A545D80FE659219B);
		}
		*/

		::System::String* get_value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Boolean Copy(::miHoYo::HYG::NPath BBF0633549F8E249, ::System::Boolean E201835F471F7F94, ::System::Boolean F58C664FF64EDEAC, ::System::Boolean F0A056D8D375FA03)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NPath, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COPY_OFFSET))(this, BBF0633549F8E249, E201835F471F7F94, F58C664FF64EDEAC, F0A056D8D375FA03);
		}
		*/

		/*
		::miHoYo::HYG::NPath Combine_2(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5, ::System::String* A1FD62E7DDD87F71)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMBINE_2_OFFSET))(this, A48C89C2421091BA, B40FCADF13670DF5, A1FD62E7DDD87F71);
		}
		*/

		/*
		::miHoYo::HYG::NPath ChangeExtension(::System::String* A545D80FE659219B)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_CHANGEEXTENSION_OFFSET))(this, A545D80FE659219B);
		}
		*/

		/*
		::miHoYo::HYG::NPath GetParent()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GETPARENT_OFFSET))(this);
		}
		*/

		/*
		::System::Boolean Move(::miHoYo::HYG::NPath BBF0633549F8E249, ::System::Boolean F0A056D8D375FA03)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NPath, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_MOVE_OFFSET))(this, BBF0633549F8E249, F0A056D8D375FA03);
		}
		*/

		/*
		::miHoYo::HYG::NPath WithSeparator()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_WITHSEPARATOR_OFFSET))(this);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::NPath Combine_3(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMBINE_3_OFFSET))(this, F3750C4E81B54C2E);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::miHoYo::HYG::NPath EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::miHoYo::HYG::NPath get_projectPath()
		{
			return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GET_PROJECTPATH_OFFSET))();
		}
		*/

		::System::Boolean FileExists()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_FILEEXISTS_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::NPath EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::miHoYo::HYG::NPath get_assetsPath()
		{
			return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GET_ASSETSPATH_OFFSET))();
		}
		*/

		::System::Void Delete(::System::Boolean F58C664FF64EDEAC, ::System::Boolean F0A056D8D375FA03)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_DELETE_OFFSET))(this, F58C664FF64EDEAC, F0A056D8D375FA03);
		}

		/*
		::miHoYo::HYG::NPath GetFileNameWithoutExtension()
		{
			return ((::miHoYo::HYG::NPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_GETFILENAMEWITHOUTEXTENSION_OFFSET))(this);
		}
		*/

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPATH_ISEMPTY_OFFSET))(this);
		}
	};
}
