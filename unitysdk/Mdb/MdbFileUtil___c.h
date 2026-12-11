#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBFILEUTIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x84554A0)
#define MDB_MDBFILEUTIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x84554E0)
#define MDB_MDBFILEUTIL___C__FINDFOLDERFILESBYEXT_B__55_0_OFFSET UNITYSDK_OFFSET(0x8455630)
#define MDB_MDBFILEUTIL___C__FINDFOLDERFILESBYNAME_B__56_0_OFFSET UNITYSDK_OFFSET(0x84556A0)
#define MDB_MDBFILEUTIL___C__FINDFOLDERFILES_B__54_0_OFFSET UNITYSDK_OFFSET(0x84555C0)
#define MDB_MDBFILEUTIL___C__MARKFOLDERREADABLE_B__42_0_OFFSET UNITYSDK_OFFSET(0x84554F0)
#define MDB_MDBFILEUTIL___C__MARKFOLDERREADABLE_B__42_1_OFFSET UNITYSDK_OFFSET(0x8455560)

namespace Mdb
{
	inline static constexpr unsigned int MdbFileUtil___c_TypeDefinitionIndex = 46431;

	class MdbFileUtil___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::String*>** StaticGet___9__42_1()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C50, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__54_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C58, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__55_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C60, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__56_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C68, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__42_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C70, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil___c_TypeDefinitionIndex)->GetStaticField(0x4C78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _MarkFolderReadable_b__42_0(::System::String* E2DC20A62481B613)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__MARKFOLDERREADABLE_B__42_0_OFFSET))(this, E2DC20A62481B613);
		}

		::System::Void _MarkFolderReadable_b__42_1(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__MARKFOLDERREADABLE_B__42_1_OFFSET))(this, F31FA89DDDC609F1);
		}

		::System::Boolean _FindFolderFiles_b__54_0(::System::String* E2DC20A62481B613)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__FINDFOLDERFILES_B__54_0_OFFSET))(this, E2DC20A62481B613);
		}

		::System::Boolean _FindFolderFilesByExt_b__55_0(::System::String* E2DC20A62481B613)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__FINDFOLDERFILESBYEXT_B__55_0_OFFSET))(this, E2DC20A62481B613);
		}

		::System::Boolean _FindFolderFilesByName_b__56_0(::System::String* E2DC20A62481B613)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL___C__FINDFOLDERFILESBYNAME_B__56_0_OFFSET))(this, E2DC20A62481B613);
		}
	};
}
