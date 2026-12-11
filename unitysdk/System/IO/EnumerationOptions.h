#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAttributes.h"
#include "unitysdk/System/IO/MatchCasing.h"
#include "unitysdk/System/IO/MatchType.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_IO_ENUMERATIONOPTIONS_FROMSEARCHOPTION_OFFSET UNITYSDK_OFFSET(0x1433AA40)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_ATTRIBUTESTOSKIP_OFFSET UNITYSDK_OFFSET(0x1433A930)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_BUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1433A960)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_COMPATIBLERECURSIVE_OFFSET UNITYSDK_OFFSET(0x1433A980)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_COMPATIBLE_OFFSET UNITYSDK_OFFSET(0x1433A9D0)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1433AA10)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_IGNOREINACCESSIBLE_OFFSET UNITYSDK_OFFSET(0x1433A920)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_MATCHCASING_OFFSET UNITYSDK_OFFSET(0x1433A8F0)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_MATCHTYPE_OFFSET UNITYSDK_OFFSET(0x1433A910)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_RECURSESUBDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1433A900)
#define SYSTEM_IO_ENUMERATIONOPTIONS_GET_RETURNSPECIALDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1433AA00)
#define SYSTEM_IO_ENUMERATIONOPTIONS_SET_ATTRIBUTESTOSKIP_OFFSET UNITYSDK_OFFSET(0x1433A9C0)
#define SYSTEM_IO_ENUMERATIONOPTIONS_SET_IGNOREINACCESSIBLE_OFFSET UNITYSDK_OFFSET(0x1433A970)
#define SYSTEM_IO_ENUMERATIONOPTIONS_SET_MATCHTYPE_OFFSET UNITYSDK_OFFSET(0x1433A9B0)
#define SYSTEM_IO_ENUMERATIONOPTIONS_SET_RECURSESUBDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1433A950)
#define SYSTEM_IO_ENUMERATIONOPTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1433AB00)
#define SYSTEM_IO_ENUMERATIONOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x1433A940)

namespace System::IO
{
	inline static constexpr unsigned int EnumerationOptions_TypeDefinitionIndex = 43041;

	class EnumerationOptions : public ::System::Object
	{
	public:
		static ::System::IO::EnumerationOptions** StaticGet__Compatible_k__BackingField()
		{
			return (::System::IO::EnumerationOptions**)Il2CppClass::FromTypeDefinitionIndex(EnumerationOptions_TypeDefinitionIndex)->GetStaticField(0x21B30, 2);
		}
		static ::System::IO::EnumerationOptions** StaticGet__CompatibleRecursive_k__BackingField()
		{
			return (::System::IO::EnumerationOptions**)Il2CppClass::FromTypeDefinitionIndex(EnumerationOptions_TypeDefinitionIndex)->GetStaticField(0x21B38, 2);
		}
		static ::System::IO::EnumerationOptions** StaticGet__Default_k__BackingField()
		{
			return (::System::IO::EnumerationOptions**)Il2CppClass::FromTypeDefinitionIndex(EnumerationOptions_TypeDefinitionIndex)->GetStaticField(0x21B40, 2);
		}
		::System::IO::FileAttributes _AttributesToSkip_k__BackingField; // 0x10
		::System::Int32 _BufferSize_k__BackingField; // 0x14
		::System::Boolean _RecurseSubdirectories_k__BackingField; // 0x18
		::System::Boolean _IgnoreInaccessible_k__BackingField; // 0x19
		::System::Boolean _ReturnSpecialDirectories_k__BackingField; // 0x1A
		::System::Byte _padding0[0x1];
		::System::IO::MatchCasing _MatchCasing_k__BackingField; // 0x1C
		::System::IO::MatchType _MatchType_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS__CCTOR_OFFSET))();
		}

		::System::IO::MatchCasing get_MatchCasing()
		{
			return ((::System::IO::MatchCasing(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_MATCHCASING_OFFSET))(this);
		}

		::System::Boolean get_RecurseSubdirectories()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_RECURSESUBDIRECTORIES_OFFSET))(this);
		}

		::System::IO::MatchType get_MatchType()
		{
			return ((::System::IO::MatchType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_MATCHTYPE_OFFSET))(this);
		}

		::System::Boolean get_IgnoreInaccessible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_IGNOREINACCESSIBLE_OFFSET))(this);
		}

		::System::IO::FileAttributes get_AttributesToSkip()
		{
			return ((::System::IO::FileAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_ATTRIBUTESTOSKIP_OFFSET))(this);
		}

		::System::Void set_RecurseSubdirectories(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_SET_RECURSESUBDIRECTORIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_BufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_BUFFERSIZE_OFFSET))(this);
		}

		::System::Void set_IgnoreInaccessible(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_SET_IGNOREINACCESSIBLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::IO::EnumerationOptions* get_CompatibleRecursive()
		{
			return ((::System::IO::EnumerationOptions*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_COMPATIBLERECURSIVE_OFFSET))();
		}

		::System::Void set_MatchType(::System::IO::MatchType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::MatchType))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_SET_MATCHTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AttributesToSkip(::System::IO::FileAttributes E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::FileAttributes))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_SET_ATTRIBUTESTOSKIP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::IO::EnumerationOptions* get_Compatible()
		{
			return ((::System::IO::EnumerationOptions*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_COMPATIBLE_OFFSET))();
		}

		::System::Boolean get_ReturnSpecialDirectories()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_RETURNSPECIALDIRECTORIES_OFFSET))(this);
		}

		static ::System::IO::EnumerationOptions* get_Default()
		{
			return ((::System::IO::EnumerationOptions*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_GET_DEFAULT_OFFSET))();
		}

		static ::System::IO::EnumerationOptions* FromSearchOption(::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::System::IO::EnumerationOptions*(*)(::System::IO::SearchOption))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATIONOPTIONS_FROMSEARCHOPTION_OFFSET))(B8AD06201CEB84C4);
		}
	};
}
