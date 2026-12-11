#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHESSIMPLEEXPRESSION_OFFSET UNITYSDK_OFFSET(0x143A1990)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHESWIN32EXPRESSION_OFFSET UNITYSDK_OFFSET(0x143A19E0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHPATTERN_OFFSET UNITYSDK_OFFSET(0x143D12D0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_TRANSLATEWIN32EXPRESSION_OFFSET UNITYSDK_OFFSET(0x143A0F40)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMNAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x143D1BB0)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemName_TypeDefinitionIndex = 43458;

	class FileSystemName : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_s_wildcardChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(FileSystemName_TypeDefinitionIndex)->GetStaticField(0x2CEA0, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_s_simpleWildcardChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(FileSystemName_TypeDefinitionIndex)->GetStaticField(0x2CEA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMNAME__CCTOR_OFFSET))();
		}

		static ::System::Boolean MatchesWin32Expression(::System::ReadOnlySpan_1<::System::Char> ACC30D01C2E65AB4, ::System::ReadOnlySpan_1<::System::Char> E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHESWIN32EXPRESSION_OFFSET))(ACC30D01C2E65AB4, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		static ::System::String* TranslateWin32Expression(::System::String* ACC30D01C2E65AB4)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_TRANSLATEWIN32EXPRESSION_OFFSET))(ACC30D01C2E65AB4);
		}

		static ::System::Boolean MatchesSimpleExpression(::System::ReadOnlySpan_1<::System::Char> ACC30D01C2E65AB4, ::System::ReadOnlySpan_1<::System::Char> E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHESSIMPLEEXPRESSION_OFFSET))(ACC30D01C2E65AB4, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		static ::System::Boolean MatchPattern(::System::ReadOnlySpan_1<::System::Char> ACC30D01C2E65AB4, ::System::ReadOnlySpan_1<::System::Char> E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063, ::System::Boolean FBC940BE9791B5C6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMNAME_MATCHPATTERN_OFFSET))(ACC30D01C2E65AB4, E72BDBB74FF9E4A2, AB4F8487C7E67063, FBC940BE9791B5C6);
		}
	};
}
