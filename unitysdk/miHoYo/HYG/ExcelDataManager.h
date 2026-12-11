#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/ExcelDatabase.h"
#include "unitysdk/miHoYo/HYG/ExcelDataScope.h"
#include "unitysdk/miHoYo/HYG/NPath.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/miHoYo/HYG/ExcelData/TextMapTable.h"
#include "unitysdk/miHoYo/HYG/TextID.h"

namespace Google::FlatBuffers { class Encryption; }
namespace Google::FlatBuffers { template <typename T> class MemoryMappedFlatBuffer_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class Version; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ExcelDataRowEx; }
namespace miHoYo::HYG { class IExcelDataTable; }

#define MIHOYO_HYG_EXCELDATAMANAGER_ADD_ONCFGCACHESCLEARING_OFFSET UNITYSDK_OFFSET(0x6C87770)
#define MIHOYO_HYG_EXCELDATAMANAGER_CLEARCFGCACHES_OFFSET UNITYSDK_OFFSET(0x6C86390)
#define MIHOYO_HYG_EXCELDATAMANAGER_CLEARROWCACHES_OFFSET UNITYSDK_OFFSET(0x6C860F0)
#define MIHOYO_HYG_EXCELDATAMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x6C85C30)
#define MIHOYO_HYG_EXCELDATAMANAGER_ENSUREFULLLOADED_OFFSET UNITYSDK_OFFSET(0x6C869A0)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETDATAFILEPATH_OFFSET UNITYSDK_OFFSET(0x6C84DF0)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETINITIALROWCACHECAPACITY_OFFSET UNITYSDK_OFFSET(0x6C87090)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETROWCACHECAPACITY_OFFSET UNITYSDK_OFFSET(0x6C85F00)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTABLE_1_OFFSET UNITYSDK_OFFSET(0x6C87260)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTEXTMAPTABLE_OFFSET UNITYSDK_OFFSET(0x6C868E0)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_1_OFFSET UNITYSDK_OFFSET(0x6C86DE0)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_2_OFFSET UNITYSDK_OFFSET(0x6C87160)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_3_OFFSET UNITYSDK_OFFSET(0x6C87600)
#define MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_OFFSET UNITYSDK_OFFSET(0x6C86D00)
#define MIHOYO_HYG_EXCELDATAMANAGER_GET_ISFULLLOADED_OFFSET UNITYSDK_OFFSET(0x6C86C80)
#define MIHOYO_HYG_EXCELDATAMANAGER_GET_LOADEDSCOPE_OFFSET UNITYSDK_OFFSET(0x6C87230)
#define MIHOYO_HYG_EXCELDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x6C864E0)
#define MIHOYO_HYG_EXCELDATAMANAGER_LOADDATA_OFFSET UNITYSDK_OFFSET(0x6C84F90)
#define MIHOYO_HYG_EXCELDATAMANAGER_LOGINDATAFILEEXISTS_OFFSET UNITYSDK_OFFSET(0x6C853E0)
#define MIHOYO_HYG_EXCELDATAMANAGER_REGISTERDEFAULTCACHES_OFFSET UNITYSDK_OFFSET(0x6C86680)
#define MIHOYO_HYG_EXCELDATAMANAGER_RELOAD_1_OFFSET UNITYSDK_OFFSET(0x6C86BD0)
#define MIHOYO_HYG_EXCELDATAMANAGER_RELOAD_OFFSET UNITYSDK_OFFSET(0x6C86730)
#define MIHOYO_HYG_EXCELDATAMANAGER_REMOVE_ONCFGCACHESCLEARING_OFFSET UNITYSDK_OFFSET(0x6C86460)
#define MIHOYO_HYG_EXCELDATAMANAGER_REPORTMISSINGTABLE_OFFSET UNITYSDK_OFFSET(0x6C87480)
#define MIHOYO_HYG_EXCELDATAMANAGER_SETLANGUAGE_OFFSET UNITYSDK_OFFSET(0x6C87550)
#define MIHOYO_HYG_EXCELDATAMANAGER_SET_LOADEDSCOPE_OFFSET UNITYSDK_OFFSET(0x6C87520)
#define MIHOYO_HYG_EXCELDATAMANAGER_TRYLOADLOGINDATA_OFFSET UNITYSDK_OFFSET(0x6C85650)
#define MIHOYO_HYG_EXCELDATAMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C877F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExcelDataManager_TypeDefinitionIndex = 34048;

	class ExcelDataManager : public ::System::Object
	{
	public:
		static ::System::Version** StaticGet_FileVersion()
		{
			return (::System::Version**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB870, 2);
		}
		static ::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::miHoYo::HYG::ExcelData::ExcelDatabase>** StaticGet__mmfb()
		{
			return (::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::miHoYo::HYG::ExcelData::ExcelDatabase>**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB878, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::ExcelDataRowEx*>** StaticGet__extendedRows()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::ExcelDataRowEx*>**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB880, 2);
		}
		static ::miHoYo::HYG::NPath* StaticGet_LocalDataPath()
		{
			return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB888, 2);
		}
		static ::miHoYo::HYG::NPath* StaticGet_LocalLoginDataPath()
		{
			return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB890, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet__rowCaches()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB898, 2);
		}
		static ::miHoYo::HYG::ExcelData::ExcelDatabase* StaticGet__database()
		{
			return (::miHoYo::HYG::ExcelData::ExcelDatabase*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB8A0, 2);
		}
		static ::System::Action** StaticGet_OnCfgCachesClearing()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB8B0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::IExcelDataTable*>** StaticGet__tables()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::IExcelDataTable*>**)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0xB8B8, 2);
		}
		static ::Proto::LanguageType* StaticGet__language()
		{
			return (::Proto::LanguageType*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0x7B80, 1);
		}
		static ::System::Int32* StaticGet_FileIdentifier()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0x7B84, 1);
		}
		static ::miHoYo::HYG::ExcelDataScope* StaticGet__LoadedScope_k__BackingField()
		{
			return (::miHoYo::HYG::ExcelDataScope*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0x7B88, 1);
		}
		static ::System::Boolean* StaticGet__isInvalidFile()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ExcelDataManager_TypeDefinitionIndex)->GetStaticField(0x7B8C, 1);
		}
		// static const ::System::Int32 EncryptKey = 0x1350257; // 0x0
		// static const ::System::Int32 RowCachePresizeThreshold = 0x40; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::NPath GetDataFilePath(::System::Boolean B895A14F66607291, ::miHoYo::HYG::ExcelDataScope FD659D32BFBF0722)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::Boolean, ::miHoYo::HYG::ExcelDataScope))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETDATAFILEPATH_OFFSET))(B895A14F66607291, FD659D32BFBF0722);
		}

		static ::System::Void LoadData(::System::Boolean B895A14F66607291, ::miHoYo::HYG::ExcelDataScope FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::System::Boolean, ::miHoYo::HYG::ExcelDataScope))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_LOADDATA_OFFSET))(B895A14F66607291, FD659D32BFBF0722);
		}

		static ::System::Int32 GetRowCacheCapacity(::System::Type* B49A1D8C321A2F0A)
		{
			return ((::System::Int32(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETROWCACHECAPACITY_OFFSET))(B49A1D8C321A2F0A);
		}

		static ::System::Void ClearRowCaches()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_CLEARROWCACHES_OFFSET))();
		}

		static ::System::Void remove_OnCfgCachesClearing(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_REMOVE_ONCFGCACHESCLEARING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Init(::System::Boolean B895A14F66607291, ::miHoYo::HYG::ExcelDataScope FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::System::Boolean, ::miHoYo::HYG::ExcelDataScope))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_INIT_OFFSET))(B895A14F66607291, FD659D32BFBF0722);
		}

		static ::System::Void Reload(::System::Boolean B895A14F66607291, ::miHoYo::HYG::ExcelDataScope FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::System::Boolean, ::miHoYo::HYG::ExcelDataScope))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_RELOAD_OFFSET))(B895A14F66607291, FD659D32BFBF0722);
		}

		static ::miHoYo::HYG::ExcelData::TextMapTable GetTextMapTable()
		{
			return ((::miHoYo::HYG::ExcelData::TextMapTable(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTEXTMAPTABLE_OFFSET))();
		}

		static ::System::Void EnsureFullLoaded()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_ENSUREFULLLOADED_OFFSET))();
		}

		static ::System::Boolean get_IsFullLoaded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GET_ISFULLLOADED_OFFSET))();
		}

		static ::System::String* GetText(::miHoYo::HYG::TextID B3BD9BDAFC3032D4, ::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_OFFSET))(B3BD9BDAFC3032D4, F4D425C4C953716C);
		}

		static ::System::Void Reload_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_RELOAD_1_OFFSET))();
		}

		static ::System::Void Destroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_DESTROY_OFFSET))();
		}

		static ::System::Int32 GetInitialRowCacheCapacity(::System::Type* B49A1D8C321A2F0A)
		{
			return ((::System::Int32(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETINITIALROWCACHECAPACITY_OFFSET))(B49A1D8C321A2F0A);
		}

		static ::System::String* GetText_1(::System::Int32 A558629AC86B2EC8, ::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::String*(*)(::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_1_OFFSET))(A558629AC86B2EC8, F4D425C4C953716C);
		}

		static ::System::String* GetText_2(::miHoYo::HYG::TextID B3BD9BDAFC3032D4)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_2_OFFSET))(B3BD9BDAFC3032D4);
		}

		static ::miHoYo::HYG::ExcelDataScope get_LoadedScope()
		{
			return ((::miHoYo::HYG::ExcelDataScope(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GET_LOADEDSCOPE_OFFSET))();
		}

		static ::miHoYo::HYG::IExcelDataTable* GetTable_1(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::IExcelDataTable*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTABLE_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void set_LoadedScope(::miHoYo::HYG::ExcelDataScope E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::ExcelDataScope))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_SET_LOADEDSCOPE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void ReportMissingTable(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_REPORTMISSINGTABLE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean LoginDataFileExists(::miHoYo::HYG::NPath F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_LOGINDATAFILEEXISTS_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void SetLanguage(::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::Void(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_SETLANGUAGE_OFFSET))(F4D425C4C953716C);
		}

		static ::System::Void RegisterDefaultCaches()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_REGISTERDEFAULTCACHES_OFFSET))();
		}

		static ::System::String* GetText_3(::EEF2130EE90ED77F B3BD9BDAFC3032D4)
		{
			return ((::System::String*(*)(::EEF2130EE90ED77F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_GETTEXT_3_OFFSET))(B3BD9BDAFC3032D4);
		}

		static ::System::Void add_OnCfgCachesClearing(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_ADD_ONCFGCACHESCLEARING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void ClearCfgCaches()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_CLEARCFGCACHES_OFFSET))();
		}

		static ::System::Boolean TryLoadLoginData(::miHoYo::HYG::NPath F3750C4E81B54C2E, ::Google::FlatBuffers::Encryption* B3AB2337F60647CC)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::NPath, ::Google::FlatBuffers::Encryption*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATAMANAGER_TRYLOADLOGINDATA_OFFSET))(F3750C4E81B54C2E, B3AB2337F60647CC);
		}
	};
}
