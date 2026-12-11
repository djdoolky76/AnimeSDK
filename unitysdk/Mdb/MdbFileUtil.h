#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define MDB_MDBFILEUTIL_APPENDENDSLASH_OFFSET UNITYSDK_OFFSET(0x8455010)
#define MDB_MDBFILEUTIL_CALABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x8451A20)
#define MDB_MDBFILEUTIL_CALRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x8452160)
#define MDB_MDBFILEUTIL_CONNECTRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x8450440)
#define MDB_MDBFILEUTIL_CONVERTPATHTOWINBACKSLASH_OFFSET UNITYSDK_OFFSET(0x84535D0)
#define MDB_MDBFILEUTIL_CONVERTWINPATHTOSLASH_OFFSET UNITYSDK_OFFSET(0x8454240)
#define MDB_MDBFILEUTIL_COPYFOLDERANDRENAME_OFFSET UNITYSDK_OFFSET(0x84550B0)
#define MDB_MDBFILEUTIL_COPYFOLDERBYFILELISTANDGETDSTPATH_OFFSET UNITYSDK_OFFSET(0x84514C0)
#define MDB_MDBFILEUTIL_COPYFOLDERBYFILELIST_OFFSET UNITYSDK_OFFSET(0x8454EF0)
#define MDB_MDBFILEUTIL_COPYFOLDER_OFFSET UNITYSDK_OFFSET(0x8453B80)
#define MDB_MDBFILEUTIL_COUNTFOLDERLEVEL_OFFSET UNITYSDK_OFFSET(0x8451290)
#define MDB_MDBFILEUTIL_DELETEFILELIST_OFFSET UNITYSDK_OFFSET(0x8451B20)
#define MDB_MDBFILEUTIL_EDITFILELIST_OFFSET UNITYSDK_OFFSET(0x8454D20)
#define MDB_MDBFILEUTIL_EDITFILE_OFFSET UNITYSDK_OFFSET(0x8453FF0)
#define MDB_MDBFILEUTIL_FINDFOLDERFILESBYEXT_OFFSET UNITYSDK_OFFSET(0x8454500)
#define MDB_MDBFILEUTIL_FINDFOLDERFILESBYNAME_OFFSET UNITYSDK_OFFSET(0x8453920)
#define MDB_MDBFILEUTIL_FINDFOLDERFILES_OFFSET UNITYSDK_OFFSET(0x8451DE0)
#define MDB_MDBFILEUTIL_FINDFOLDERSBYNAME_OFFSET UNITYSDK_OFFSET(0x8454A40)
#define MDB_MDBFILEUTIL_FINDROOTFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x8452850)
#define MDB_MDBFILEUTIL_FINDSAMEPATHLENGTHANDSLASHPOS_OFFSET UNITYSDK_OFFSET(0x8452570)
#define MDB_MDBFILEUTIL_FINDSHAREDFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x8452960)
#define MDB_MDBFILEUTIL_GETFILEEXTEND_OFFSET UNITYSDK_OFFSET(0x8451AC0)
#define MDB_MDBFILEUTIL_GETFILENAMEANDEXT_OFFSET UNITYSDK_OFFSET(0x8454780)
#define MDB_MDBFILEUTIL_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x8454680)
#define MDB_MDBFILEUTIL_GETFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x8452CE0)
#define MDB_MDBFILEUTIL_GETLASTFOLDERNAME_OFFSET UNITYSDK_OFFSET(0x8451D10)
#define MDB_MDBFILEUTIL_GETPARENTFOLDER_OFFSET UNITYSDK_OFFSET(0x8450250)
#define MDB_MDBFILEUTIL_GETSYSTEMABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x8450320)
#define MDB_MDBFILEUTIL_ISABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x84503A0)
#define MDB_MDBFILEUTIL_ISEMPTYFOLDER_OFFSET UNITYSDK_OFFSET(0x844FFD0)
#define MDB_MDBFILEUTIL_ISFILEEXIST_OFFSET UNITYSDK_OFFSET(0x8450DA0)
#define MDB_MDBFILEUTIL_ISFILEPATHWITHEXT_OFFSET UNITYSDK_OFFSET(0x8452F30)
#define MDB_MDBFILEUTIL_ISFOLDEREXIST_OFFSET UNITYSDK_OFFSET(0x844F9F0)
#define MDB_MDBFILEUTIL_ISFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x8454300)
#define MDB_MDBFILEUTIL_ISSHARESAMEDIR_OFFSET UNITYSDK_OFFSET(0x8453E80)
#define MDB_MDBFILEUTIL_ISSLASH_OFFSET UNITYSDK_OFFSET(0x8451270)
#define MDB_MDBFILEUTIL_MARKFILELISTREADABLE_OFFSET UNITYSDK_OFFSET(0x8453AA0)
#define MDB_MDBFILEUTIL_MARKFILEREADABLE_OFFSET UNITYSDK_OFFSET(0x8451150)
#define MDB_MDBFILEUTIL_MARKFOLDERREADABLE_OFFSET UNITYSDK_OFFSET(0x8452B50)
#define MDB_MDBFILEUTIL_NORMALIZEANDROIDFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x8454850)
#define MDB_MDBFILEUTIL_NORMALIZEPATH_OFFSET UNITYSDK_OFFSET(0x8450890)
#define MDB_MDBFILEUTIL_OPENFOLDER_OFFSET UNITYSDK_OFFSET(0x8454090)
#define MDB_MDBFILEUTIL_OPENLINK_OFFSET UNITYSDK_OFFSET(0x8453340)
#define MDB_MDBFILEUTIL_PROCESSFOLDER_OFFSET UNITYSDK_OFFSET(0x8451F50)
#define MDB_MDBFILEUTIL_PROCESSFOLDER_SRC_DST_OFFSET UNITYSDK_OFFSET(0x8453690)
#define MDB_MDBFILEUTIL_REMOVECURRFOLDERHEAD_OFFSET UNITYSDK_OFFSET(0x8450A80)
#define MDB_MDBFILEUTIL_REPLACEFILEEXTEND_OFFSET UNITYSDK_OFFSET(0x84519B0)
#define MDB_MDBFILEUTIL_RUNCMDWITHARGSANDWAIT_OFFSET UNITYSDK_OFFSET(0x8453F00)
#define MDB_MDBFILEUTIL_RUNCMDWITHARGS_OFFSET UNITYSDK_OFFSET(0x84518D0)
#define MDB_MDBFILEUTIL_RUNFILEANDWAIT_OFFSET UNITYSDK_OFFSET(0x8452760)
#define MDB_MDBFILEUTIL_RUNFILE_OFFSET UNITYSDK_OFFSET(0x8450F10)
#define MDB_MDBFILEUTIL_SAFECOPYFILE_OFFSET UNITYSDK_OFFSET(0x84516A0)
#define MDB_MDBFILEUTIL_SAFECREATEFOLDER_OFFSET UNITYSDK_OFFSET(0x8450DC0)
#define MDB_MDBFILEUTIL_SAFEDELETEANDCREATEFOLDER_OFFSET UNITYSDK_OFFSET(0x8453220)
#define MDB_MDBFILEUTIL_SAFEDELETEFILE_OFFSET UNITYSDK_OFFSET(0x84512D0)
#define MDB_MDBFILEUTIL_SAFEDELETEFOLDERANDEMPTYPARENT_OFFSET UNITYSDK_OFFSET(0x8450130)
#define MDB_MDBFILEUTIL_SAFEDELETEFOLDERFILES_OFFSET UNITYSDK_OFFSET(0x84533C0)
#define MDB_MDBFILEUTIL_SAFEDELETEFOLDER_OFFSET UNITYSDK_OFFSET(0x844FA10)
#define MDB_MDBFILEUTIL_SAFEMOVEFOLDER_OFFSET UNITYSDK_OFFSET(0x844F820)
#define MDB_MDBFILEUTIL_VALIDATEFOLDERPATHHEADTAILSLASH_OFFSET UNITYSDK_OFFSET(0x8450670)
#define MDB_MDBFILEUTIL_VALIDATEPATHFORCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x8451C00)
#define MDB_MDBFILEUTIL_WAITFILEEXIST_OFFSET UNITYSDK_OFFSET(0x8450BC0)
#define MDB_MDBFILEUTIL_WAITFOLDEREXIST_OFFSET UNITYSDK_OFFSET(0x844FDF0)
#define MDB_MDBFILEUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8454480)
#define MDB_MDBFILEUTIL__EDITFILEBYNOTPADPP_OFFSET UNITYSDK_OFFSET(0x8450FE0)

namespace Mdb
{
	inline static constexpr unsigned int MdbFileUtil_TypeDefinitionIndex = 46435;

	class MdbFileUtil : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet_PathStrBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil_TypeDefinitionIndex)->GetStaticField(0x4C40, 2);
		}
		static ::System::String** StaticGet_App_Notepadpp()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil_TypeDefinitionIndex)->GetStaticField(0x4C48, 2);
		}
		static ::System::Int32* StaticGet_SleepMilliSeconds()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil_TypeDefinitionIndex)->GetStaticField(0x57C, 1);
		}
		static ::System::Int32* StaticGet_MaxWaitCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MdbFileUtil_TypeDefinitionIndex)->GetStaticField(0x580, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL__CCTOR_OFFSET))();
		}

		static ::System::Boolean SafeMoveFolder(::System::String* A0199BAFDFC8274B, ::System::String* FB8DAD5962FA8492)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEMOVEFOLDER_OFFSET))(A0199BAFDFC8274B, FB8DAD5962FA8492);
		}

		static ::System::Boolean IsEmptyFolder(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISEMPTYFOLDER_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Void SafeDeleteFolderAndEmptyParent(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEDELETEFOLDERANDEMPTYPARENT_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::String* GetSystemAbsolutePath(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETSYSTEMABSOLUTEPATH_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean IsFolderExist(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISFOLDEREXIST_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::String* ConnectRelativePath(::System::String* E5229C15729AC36A, ::System::String* B74E30DD92262EE7)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_CONNECTRELATIVEPATH_OFFSET))(E5229C15729AC36A, B74E30DD92262EE7);
		}

		static ::System::Boolean WaitFileExist(::System::String* F31FA89DDDC609F1, ::System::Boolean E15C74F276C5B2D9)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_WAITFILEEXIST_OFFSET))(F31FA89DDDC609F1, E15C74F276C5B2D9);
		}

		static ::System::Boolean SafeCreateFolder(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFECREATEFOLDER_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean RunFile(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_RUNFILE_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean _EditFileByNotpadpp(::System::String* F31FA89DDDC609F1, ::System::Boolean ACF03E13CFE639B8)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL__EDITFILEBYNOTPADPP_OFFSET))(F31FA89DDDC609F1, ACF03E13CFE639B8);
		}

		static ::System::String* NormalizePath(::System::String* AFC3C9A220B12C24)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_NORMALIZEPATH_OFFSET))(AFC3C9A220B12C24);
		}

		static ::System::Int32 CountFolderLevel(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_COUNTFOLDERLEVEL_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean SafeDeleteFile(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEDELETEFILE_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Void CopyFolderByFileListAndGetDstPath(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA, ::System::String* A763B3A403FEE596, ::System::String* FE102DC9C093E08D, ::System::Collections::Generic::List_1<::System::String*>* AFFA1B66964B9443)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_COPYFOLDERBYFILELISTANDGETDSTPATH_OFFSET))(AFFE92F727C4ACBA, A763B3A403FEE596, FE102DC9C093E08D, AFFA1B66964B9443);
		}

		static ::System::Boolean WaitFolderExist(::System::String* A4B3068B05B7D485, ::System::Boolean E15C74F276C5B2D9)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_WAITFOLDEREXIST_OFFSET))(A4B3068B05B7D485, E15C74F276C5B2D9);
		}

		static ::System::Boolean RunCmdWithArgs(::System::String* F31FA89DDDC609F1, ::System::String* A92383392FF55B2F)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_RUNCMDWITHARGS_OFFSET))(F31FA89DDDC609F1, A92383392FF55B2F);
		}

		static ::System::Boolean MarkFileReadable(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_MARKFILEREADABLE_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::String* RemoveCurrFolderHead(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_REMOVECURRFOLDERHEAD_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* ReplaceFileExtend(::System::String* F31FA89DDDC609F1, ::System::String* AD8D99D9F7B4078D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_REPLACEFILEEXTEND_OFFSET))(F31FA89DDDC609F1, AD8D99D9F7B4078D);
		}

		static ::System::String* CalAbsolutePath(::System::String* E5229C15729AC36A, ::System::String* AFC3C9A220B12C24)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_CALABSOLUTEPATH_OFFSET))(E5229C15729AC36A, AFC3C9A220B12C24);
		}

		static ::System::String* GetFileExtend(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETFILEEXTEND_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Void DeleteFileList(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_DELETEFILELIST_OFFSET))(AFFE92F727C4ACBA);
		}

		static ::System::String* ValidatePathForCommandLine(::System::String* AFC3C9A220B12C24)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_VALIDATEPATHFORCOMMANDLINE_OFFSET))(AFC3C9A220B12C24);
		}

		static ::System::String* GetLastFolderName(::System::String* A4B3068B05B7D485)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETLASTFOLDERNAME_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean FindFolderFiles(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA, ::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDFOLDERFILES_OFFSET))(AFFE92F727C4ACBA, A4B3068B05B7D485);
		}

		static ::System::String* CalRelativePath(::System::String* A88351FF29A41AD5, ::System::String* FEEF6147EA0E8344)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_CALRELATIVEPATH_OFFSET))(A88351FF29A41AD5, FEEF6147EA0E8344);
		}

		static ::System::Boolean FindSamePathLengthAndSlashPos(::System::String* A88351FF29A41AD5, ::System::String* FEEF6147EA0E8344, ::System::Int32& B1BA915719D780D8, ::System::Int32& A46ECC939AC4D0FA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDSAMEPATHLENGTHANDSLASHPOS_OFFSET))(A88351FF29A41AD5, FEEF6147EA0E8344, B1BA915719D780D8, A46ECC939AC4D0FA);
		}

		static ::System::Boolean RunFileAndWait(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_RUNFILEANDWAIT_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::String* FindRootFolderPath(::System::Collections::Generic::List_1<::System::String*>* F26A622E2C283D37)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDROOTFOLDERPATH_OFFSET))(F26A622E2C283D37);
		}

		static ::System::Boolean MarkFolderReadable(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_MARKFOLDERREADABLE_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::String* GetFolderPath(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETFOLDERPATH_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean IsAbsolutePath(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISABSOLUTEPATH_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean SafeDeleteAndCreateFolder(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEDELETEANDCREATEFOLDER_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean OpenLink(::System::String* A31155EE1A3172A1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_OPENLINK_OFFSET))(A31155EE1A3172A1);
		}

		static ::System::Boolean SafeDeleteFolderFiles(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEDELETEFOLDERFILES_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::String* ConvertPathToWinBackSlash(::System::String* AFC3C9A220B12C24)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_CONVERTPATHTOWINBACKSLASH_OFFSET))(AFC3C9A220B12C24);
		}

		static ::System::Boolean ProcessFolder_Src_Dst(::System::String* E5B96F12C95408A8, ::System::String* AB525B0D515DD430, ::System::Func_2<::System::String*, ::System::Boolean>* AE94F9E09F47E510, ::System::Action_2<::System::String*, ::System::String*>* E8EC6FBC7025F6FE)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Func_2<::System::String*, ::System::Boolean>*, ::System::Action_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_PROCESSFOLDER_SRC_DST_OFFSET))(E5B96F12C95408A8, AB525B0D515DD430, AE94F9E09F47E510, E8EC6FBC7025F6FE);
		}

		static ::System::Boolean FindFolderFilesByName(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA, ::System::String* A4B3068B05B7D485, ::System::String* BA8E822348803E07)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDFOLDERFILESBYNAME_OFFSET))(AFFE92F727C4ACBA, A4B3068B05B7D485, BA8E822348803E07);
		}

		static ::System::Void MarkFileListReadable(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_MARKFILELISTREADABLE_OFFSET))(AFFE92F727C4ACBA);
		}

		static ::System::Boolean CopyFolder(::System::String* E86BDF136296AE4A, ::System::String* FC671D05BC834B82, ::System::Boolean F58C664FF64EDEAC)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_COPYFOLDER_OFFSET))(E86BDF136296AE4A, FC671D05BC834B82, F58C664FF64EDEAC);
		}

		static ::System::Boolean IsShareSameDir(::System::String* A88351FF29A41AD5, ::System::String* FEEF6147EA0E8344)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISSHARESAMEDIR_OFFSET))(A88351FF29A41AD5, FEEF6147EA0E8344);
		}

		static ::System::Boolean ProcessFolder(::System::String* A4B3068B05B7D485, ::System::Func_2<::System::String*, ::System::Boolean>* A525F2E71D58663E, ::System::Action_1<::System::String*>* E8EC6FBC7025F6FE)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Func_2<::System::String*, ::System::Boolean>*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_PROCESSFOLDER_OFFSET))(A4B3068B05B7D485, A525F2E71D58663E, E8EC6FBC7025F6FE);
		}

		static ::System::Boolean RunCmdWithArgsAndWait(::System::String* F31FA89DDDC609F1, ::System::String* A92383392FF55B2F)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_RUNCMDWITHARGSANDWAIT_OFFSET))(F31FA89DDDC609F1, A92383392FF55B2F);
		}

		static ::System::Void SafeCopyFile(::System::String* FC3D872F15A0D1B5, ::System::String* F683DEEFE74B6DCB)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFECOPYFILE_OFFSET))(FC3D872F15A0D1B5, F683DEEFE74B6DCB);
		}

		static ::System::Boolean EditFile(::System::String* F31FA89DDDC609F1, ::System::Boolean ACF03E13CFE639B8)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_EDITFILE_OFFSET))(F31FA89DDDC609F1, ACF03E13CFE639B8);
		}

		static ::System::Boolean OpenFolder(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_OPENFOLDER_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean IsFilePathWithExt(::System::String* AFC3C9A220B12C24, ::System::String* AD8D99D9F7B4078D)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISFILEPATHWITHEXT_OFFSET))(AFC3C9A220B12C24, AD8D99D9F7B4078D);
		}

		static ::System::Boolean SafeDeleteFolder(::System::String* A4B3068B05B7D485)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_SAFEDELETEFOLDER_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::String* ConvertWinPathToSlash(::System::String* AFC3C9A220B12C24)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_CONVERTWINPATHTOSLASH_OFFSET))(AFC3C9A220B12C24);
		}

		static ::System::String* FindSharedFolderPath(::System::String* A88351FF29A41AD5, ::System::String* FEEF6147EA0E8344)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDSHAREDFOLDERPATH_OFFSET))(A88351FF29A41AD5, FEEF6147EA0E8344);
		}

		static ::System::String* ValidateFolderPathHeadTailSlash(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_VALIDATEFOLDERPATHHEADTAILSLASH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsFolderPath(::System::String* AFC3C9A220B12C24)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISFOLDERPATH_OFFSET))(AFC3C9A220B12C24);
		}

		static ::System::Boolean IsSlash(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISSLASH_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean FindFolderFilesByExt(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA, ::System::String* A4B3068B05B7D485, ::System::String* F275CB4C0DB7380E)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDFOLDERFILESBYEXT_OFFSET))(AFFE92F727C4ACBA, A4B3068B05B7D485, F275CB4C0DB7380E);
		}

		static ::System::String* GetFileName(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETFILENAME_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::String* GetFileNameAndExt(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETFILENAMEANDEXT_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::String* NormalizeAndroidFolderPath(::System::String* A4B3068B05B7D485)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_NORMALIZEANDROIDFOLDERPATH_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean FindFoldersByName(::System::Collections::Generic::List_1<::System::String*>* B224E0D6C9A34484, ::System::String* A4B3068B05B7D485, ::System::String* BA8E822348803E07)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_FINDFOLDERSBYNAME_OFFSET))(B224E0D6C9A34484, A4B3068B05B7D485, BA8E822348803E07);
		}

		static ::System::Boolean EditFileList(::System::Collections::Generic::List_1<::System::String*>* F393F940B42DD10E, ::System::Boolean ACF03E13CFE639B8)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_EDITFILELIST_OFFSET))(F393F940B42DD10E, ACF03E13CFE639B8);
		}

		static ::System::Void CopyFolderByFileList(::System::Collections::Generic::List_1<::System::String*>* AFFE92F727C4ACBA, ::System::String* A763B3A403FEE596, ::System::String* FE102DC9C093E08D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_COPYFOLDERBYFILELIST_OFFSET))(AFFE92F727C4ACBA, A763B3A403FEE596, FE102DC9C093E08D);
		}

		static ::System::String* GetParentFolder(::System::String* A4B3068B05B7D485, ::System::Int32 B4C432D62284CEBA)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_GETPARENTFOLDER_OFFSET))(A4B3068B05B7D485, B4C432D62284CEBA);
		}

		static ::System::Void AppendEndSlash(::System::String*& A4B3068B05B7D485)
		{
			return ((::System::Void(*)(::System::String*&))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_APPENDENDSLASH_OFFSET))(A4B3068B05B7D485);
		}

		static ::System::Boolean IsFileExist(::System::String* F31FA89DDDC609F1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_ISFILEEXIST_OFFSET))(F31FA89DDDC609F1);
		}

		static ::System::Boolean CopyFolderAndRename(::System::String* E86BDF136296AE4A, ::System::String* FC671D05BC834B82, ::System::String* AF71927DAF85A6E2, ::System::String* FCA158F9058B3535)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBFILEUTIL_COPYFOLDERANDRENAME_OFFSET))(E86BDF136296AE4A, FC671D05BC834B82, AF71927DAF85A6E2, FCA158F9058B3535);
		}
	};
}
