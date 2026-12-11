#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/StringComparison.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }

#define SYSTEM_IO_PATHINTERNAL_ENDSINDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141C5010)
#define SYSTEM_IO_PATHINTERNAL_ENDSWITHPERIODORSPACE_OFFSET UNITYSDK_OFFSET(0x141C5200)
#define SYSTEM_IO_PATHINTERNAL_ENSUREEXTENDEDPREFIXIFNEEDED_OFFSET UNITYSDK_OFFSET(0x141C5170)
#define SYSTEM_IO_PATHINTERNAL_ENSUREEXTENDEDPREFIX_OFFSET UNITYSDK_OFFSET(0x141C5250)
#define SYSTEM_IO_PATHINTERNAL_ENSURETRAILINGSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141C50E0)
#define SYSTEM_IO_PATHINTERNAL_GETISCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x141C4510)
#define SYSTEM_IO_PATHINTERNAL_GETROOTLENGTH_OFFSET UNITYSDK_OFFSET(0x141C4CA0)
#define SYSTEM_IO_PATHINTERNAL_GET_ISCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x141C50A0)
#define SYSTEM_IO_PATHINTERNAL_GET_STRINGCOMPARISON_OFFSET UNITYSDK_OFFSET(0x141C5680)
#define SYSTEM_IO_PATHINTERNAL_ISDEVICEUNC_OFFSET UNITYSDK_OFFSET(0x141C5470)
#define SYSTEM_IO_PATHINTERNAL_ISDEVICE_OFFSET UNITYSDK_OFFSET(0x141C5340)
#define SYSTEM_IO_PATHINTERNAL_ISDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141C57E0)
#define SYSTEM_IO_PATHINTERNAL_ISEXTENDED_OFFSET UNITYSDK_OFFSET(0x141C5060)
#define SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_1_OFFSET UNITYSDK_OFFSET(0x141C56B0)
#define SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_OFFSET UNITYSDK_OFFSET(0x141C50D0)
#define SYSTEM_IO_PATHINTERNAL_ISROOT_OFFSET UNITYSDK_OFFSET(0x141C4C60)
#define SYSTEM_IO_PATHINTERNAL_ISVALIDDRIVECHAR_OFFSET UNITYSDK_OFFSET(0x141C5000)
#define SYSTEM_IO_PATHINTERNAL_STARTSWITHDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141C4C20)
#define SYSTEM_IO_PATHINTERNAL_TRIMENDINGDIRECTORYSEPARATOR_1_OFFSET UNITYSDK_OFFSET(0x141C5820)
#define SYSTEM_IO_PATHINTERNAL_TRIMENDINGDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0x141C5560)
#define SYSTEM_IO_PATHINTERNAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x141C5800)

namespace System::IO
{
	inline static constexpr unsigned int PathInternal_TypeDefinitionIndex = 42054;

	class PathInternal : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_s_isCaseSensitive()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PathInternal_TypeDefinitionIndex)->GetStaticField(0xD288, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL__CCTOR_OFFSET))();
		}

		static ::System::Boolean GetIsCaseSensitive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_GETISCASESENSITIVE_OFFSET))();
		}

		static ::System::Boolean StartsWithDirectorySeparator(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_STARTSWITHDIRECTORYSEPARATOR_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsRoot(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISROOT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsValidDriveChar(::System::Char E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISVALIDDRIVECHAR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean EndsInDirectorySeparator(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ENDSINDIRECTORYSEPARATOR_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsExtended(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISEXTENDED_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean get_IsCaseSensitive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_GET_ISCASESENSITIVE_OFFSET))();
		}

		static ::System::Boolean IsPartiallyQualified(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* EnsureTrailingSeparator(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ENSURETRAILINGSEPARATOR_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* EnsureExtendedPrefixIfNeeded(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ENSUREEXTENDEDPREFIXIFNEEDED_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Int32 GetRootLength(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_GETROOTLENGTH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* TrimEndingDirectorySeparator(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_TRIMENDINGDIRECTORYSEPARATOR_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::StringComparison get_StringComparison()
		{
			return ((::System::StringComparison(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_GET_STRINGCOMPARISON_OFFSET))();
		}

		static ::System::Boolean IsPartiallyQualified_1(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISPARTIALLYQUALIFIED_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsDirectorySeparator(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISDIRECTORYSEPARATOR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::ReadOnlySpan_1<::System::Char> TrimEndingDirectorySeparator_1(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_TRIMENDINGDIRECTORYSEPARATOR_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* EnsureExtendedPrefix(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ENSUREEXTENDEDPREFIX_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsDevice(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISDEVICE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean EndsWithPeriodOrSpace(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ENDSWITHPERIODORSPACE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean IsDeviceUNC(::System::ReadOnlySpan_1<::System::Char> F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATHINTERNAL_ISDEVICEUNC_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
