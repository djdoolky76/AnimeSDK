#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_IO_PATH_CANONICALIZEPATH_OFFSET UNITYSDK_OFFSET(0x141EB0C0)
#define SYSTEM_IO_PATH_CHANGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x141ECCF0)
#define SYSTEM_IO_PATH_CLEANPATH_OFFSET UNITYSDK_OFFSET(0x141EA2C0)
#define SYSTEM_IO_PATH_COMBINE_1_OFFSET UNITYSDK_OFFSET(0x141ED3D0)
#define SYSTEM_IO_PATH_COMBINE_2_OFFSET UNITYSDK_OFFSET(0x141C48E0)
#define SYSTEM_IO_PATH_COMBINE_3_OFFSET UNITYSDK_OFFSET(0x141ED010)
#define SYSTEM_IO_PATH_COMBINE_OFFSET UNITYSDK_OFFSET(0x141ECED0)
#define SYSTEM_IO_PATH_FINDEXTENSION_OFFSET UNITYSDK_OFFSET(0x141EAC40)
#define SYSTEM_IO_PATH_GETDIRECTORYNAME_1_OFFSET UNITYSDK_OFFSET(0x141EBD10)
#define SYSTEM_IO_PATH_GETDIRECTORYNAME_OFFSET UNITYSDK_OFFSET(0x141D3550)
#define SYSTEM_IO_PATH_GETEXTENSION_OFFSET UNITYSDK_OFFSET(0x141EC4A0)
#define SYSTEM_IO_PATH_GETFILENAMEWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0x141ECCD0)
#define SYSTEM_IO_PATH_GETFILENAME_1_OFFSET UNITYSDK_OFFSET(0x141ECBC0)
#define SYSTEM_IO_PATH_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x141EC670)
#define SYSTEM_IO_PATH_GETFULLPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x141EB040)
#define SYSTEM_IO_PATH_GETFULLPATHNAME_1_OFFSET UNITYSDK_OFFSET(0x141EC710)
#define SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET UNITYSDK_OFFSET(0x141EBDB0)
#define SYSTEM_IO_PATH_GETFULLPATH_OFFSET UNITYSDK_OFFSET(0x141D2180)
#define SYSTEM_IO_PATH_GETINVALIDFILENAMECHARS_OFFSET UNITYSDK_OFFSET(0x141EC600)
#define SYSTEM_IO_PATH_GETINVALIDPATHCHARS_OFFSET UNITYSDK_OFFSET(0x141EB050)
#define SYSTEM_IO_PATH_GETPATHROOT_OFFSET UNITYSDK_OFFSET(0x141D26D0)
#define SYSTEM_IO_PATH_GETSERVERANDSHARE_OFFSET UNITYSDK_OFFSET(0x141EAEB0)
#define SYSTEM_IO_PATH_GETTEMPPATH_OFFSET UNITYSDK_OFFSET(0x141C4890)
#define SYSTEM_IO_PATH_GET_TEMP_PATH_OFFSET UNITYSDK_OFFSET(0x141EC130)
#define SYSTEM_IO_PATH_HASEXTENSION_OFFSET UNITYSDK_OFFSET(0x141EAAD0)
#define SYSTEM_IO_PATH_INSECUREGETFULLPATH_OFFSET UNITYSDK_OFFSET(0x141EA5C0)
#define SYSTEM_IO_PATH_ISDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141EAE90)
#define SYSTEM_IO_PATH_ISPATHFULLYQUALIFIED_1_OFFSET UNITYSDK_OFFSET(0x141EC040)
#define SYSTEM_IO_PATH_ISPATHFULLYQUALIFIED_OFFSET UNITYSDK_OFFSET(0x141EBFC0)
#define SYSTEM_IO_PATH_ISPATHROOTED_1_OFFSET UNITYSDK_OFFSET(0x141EC080)
#define SYSTEM_IO_PATH_ISPATHROOTED_OFFSET UNITYSDK_OFFSET(0x141EBD60)
#define SYSTEM_IO_PATH_JOININTERNAL_1_OFFSET UNITYSDK_OFFSET(0x141ED570)
#define SYSTEM_IO_PATH_JOININTERNAL_OFFSET UNITYSDK_OFFSET(0x141EC140)
#define SYSTEM_IO_PATH_JOIN_1_OFFSET UNITYSDK_OFFSET(0x141E9D00)
#define SYSTEM_IO_PATH_JOIN_OFFSET UNITYSDK_OFFSET(0x141E9FF0)
#define SYSTEM_IO_PATH_SAMEROOT_OFFSET UNITYSDK_OFFSET(0x141EAD30)
#define SYSTEM_IO_PATH_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0x141ED750)
#define SYSTEM_IO_PATH_VALIDATE_OFFSET UNITYSDK_OFFSET(0x141ED740)
#define SYSTEM_IO_PATH_WINDOWSDRIVEADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x141ED210)
#define SYSTEM_IO_PATH__CCTOR_OFFSET UNITYSDK_OFFSET(0x141EBB50)

namespace System::IO
{
	inline static constexpr unsigned int Path_TypeDefinitionIndex = 42125;

	class Path : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_trimEndCharsUnix()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x118, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_PathSeparatorChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x120, 2);
		}
		static ::System::String** StaticGet_DirectorySeparatorStr()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x128, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_InvalidPathChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x130, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_trimEndCharsWindows()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x138, 2);
		}
		static ::System::Char* StaticGet_VolumeSeparatorChar()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x32, 1);
		}
		static ::System::Char* StaticGet_PathSeparator()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x34, 1);
		}
		static ::System::Char* StaticGet_AltDirectorySeparatorChar()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x36, 1);
		}
		static ::System::Boolean* StaticGet_dirEqualsVolume()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x38, 1);
		}
		static ::System::Char* StaticGet_DirectorySeparatorChar()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x3A, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH__CCTOR_OFFSET))();
		}

		static ::System::String* GetDirectoryName(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETDIRECTORYNAME_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetFullPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFULLPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean HasExtension(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_HASEXTENSION_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean SameRoot(::System::String* BC540AF61DCC47B7, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_SAMEROOT_OFFSET))(BC540AF61DCC47B7, F3750C4E81B54C2E);
		}

		static ::System::String* GetFullPathInternal(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFULLPATHINTERNAL_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::Char>* GetInvalidPathChars()
		{
			return ((::Il2CppArray<::System::Char>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETINVALIDPATHCHARS_OFFSET))();
		}

		static ::System::String* CanonicalizePath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_CANONICALIZEPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::ReadOnlySpan_1<::System::Char> GetDirectoryName_1(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETDIRECTORYNAME_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsPathRooted(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_ISPATHROOTED_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Int32 GetFullPathName(::System::String* F3750C4E81B54C2E, ::System::Int32 BAD240B30D81C0C8, ::System::Text::StringBuilder* BB05D173188559F3, ::System::IntPtr& B63D142F4537CD93)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Text::StringBuilder*, ::System::IntPtr&))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFULLPATHNAME_OFFSET))(F3750C4E81B54C2E, BAD240B30D81C0C8, BB05D173188559F3, B63D142F4537CD93);
		}

		static ::System::Boolean IsPathFullyQualified(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_ISPATHFULLYQUALIFIED_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetPathRoot(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETPATHROOT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsPathFullyQualified_1(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_ISPATHFULLYQUALIFIED_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* get_temp_path()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GET_TEMP_PATH_OFFSET))();
		}

		static ::System::Int32 findExtension(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_FINDEXTENSION_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* JoinInternal(::System::ReadOnlySpan_1<::System::Char> B2F74ABFCB1811C7, ::System::ReadOnlySpan_1<::System::Char> A3C50090E3D2FDF8, ::System::ReadOnlySpan_1<::System::Char> F33CF99B5E4B9C19)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_JOININTERNAL_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8, F33CF99B5E4B9C19);
		}

		static ::System::String* GetTempPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETTEMPPATH_OFFSET))();
		}

		static ::System::String* GetServerAndShare(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETSERVERANDSHARE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsDirectorySeparator(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_ISDIRECTORYSEPARATOR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::String* GetExtension(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETEXTENSION_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* Join(::System::ReadOnlySpan_1<::System::Char> A48C89C2421091BA, ::System::ReadOnlySpan_1<::System::Char> B40FCADF13670DF5, ::System::ReadOnlySpan_1<::System::Char> A1FD62E7DDD87F71)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_JOIN_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5, A1FD62E7DDD87F71);
		}

		static ::System::Boolean IsPathRooted_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_ISPATHROOTED_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::Char>* GetInvalidFileNameChars()
		{
			return ((::Il2CppArray<::System::Char>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETINVALIDFILENAMECHARS_OFFSET))();
		}

		static ::System::String* GetFileName(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFILENAME_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetFullPathName_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFULLPATHNAME_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::ReadOnlySpan_1<::System::Char> GetFileName_1(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFILENAME_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetFileNameWithoutExtension(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_GETFILENAMEWITHOUTEXTENSION_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* Combine(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5, ::System::String* A1FD62E7DDD87F71)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_COMBINE_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5, A1FD62E7DDD87F71);
		}

		static ::System::String* WindowsDriveAdjustment(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_WINDOWSDRIVEADJUSTMENT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* CleanPath(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_CLEANPATH_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* InsecureGetFullPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_INSECUREGETFULLPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* ChangeExtension(::System::String* F3750C4E81B54C2E, ::System::String* A545D80FE659219B)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_CHANGEEXTENSION_OFFSET))(F3750C4E81B54C2E, A545D80FE659219B);
		}

		static ::System::String* Combine_1(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5, ::System::String* A1FD62E7DDD87F71, ::System::String* FBCEF38D1D50D233)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_COMBINE_1_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5, A1FD62E7DDD87F71, FBCEF38D1D50D233);
		}

		static ::System::String* Join_1(::System::ReadOnlySpan_1<::System::Char> A48C89C2421091BA, ::System::ReadOnlySpan_1<::System::Char> B40FCADF13670DF5)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_JOIN_1_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5);
		}

		static ::System::String* JoinInternal_1(::System::ReadOnlySpan_1<::System::Char> B2F74ABFCB1811C7, ::System::ReadOnlySpan_1<::System::Char> A3C50090E3D2FDF8)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_JOININTERNAL_1_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}

		static ::System::Void Validate(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_VALIDATE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void Validate_1(::System::String* F3750C4E81B54C2E, ::System::String* FCBF7C20B6338A31)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_VALIDATE_1_OFFSET))(F3750C4E81B54C2E, FCBF7C20B6338A31);
		}

		static ::System::String* Combine_2(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_COMBINE_2_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5);
		}

		static ::System::String* Combine_3(::Il2CppArray<::System::String*>* E5CD4A640A418B97)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH_COMBINE_3_OFFSET))(E5CD4A640A418B97);
		}
	};
}
