#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class GHACKKFGELD;
class MAKPIILJADI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define NGOBFPJBIBI_ACJPICKDEJN_OFFSET UNITYSDK_OFFSET(0x14EB28B0)
#define NGOBFPJBIBI_FNHFEIGNOAL_OFFSET UNITYSDK_OFFSET(0x14EB2AE0)
#define NGOBFPJBIBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB23B0)
#define NGOBFPJBIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB23A0)

inline static constexpr unsigned int NGOBFPJBIBI_TypeDefinitionIndex = 48262;

class NGOBFPJBIBI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::GHACKKFGELD*>** StaticGet_HIIINEIOHAD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::GHACKKFGELD*>**)Il2CppClass::FromTypeDefinitionIndex(NGOBFPJBIBI_TypeDefinitionIndex)->GetStaticField(0x4C260);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::GHACKKFGELD*>** StaticGet_BJPKKMGPHBN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::GHACKKFGELD*>**)Il2CppClass::FromTypeDefinitionIndex(NGOBFPJBIBI_TypeDefinitionIndex)->GetStaticField(0x4C268);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOBFPJBIBI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGOBFPJBIBI__CCTOR_OFFSET))();
	}

	static ::System::String* ACJPICKDEJN(::MAKPIILJADI* AFEEHNGANKK, ::DKOEKCCLPBE* DEMCBGIHGFF, ::System::Int32 LOGLKAEPNIM, ::System::String* AOGKHANEBOO, ::System::Collections::Generic::IList_1<::System::String*>* BJJPFADGJNK, ::System::Collections::Generic::IList_1<::System::Int32>* BACIHODMFNH, ::System::String* BKKCHILFKAC)
	{
		return ((::System::String*(*)(::MAKPIILJADI*, ::DKOEKCCLPBE*, ::System::Int32, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Collections::Generic::IList_1<::System::Int32>*, ::System::String*))((::PBYTE)hIl2Cpp + NGOBFPJBIBI_ACJPICKDEJN_OFFSET))(AFEEHNGANKK, DEMCBGIHGFF, LOGLKAEPNIM, AOGKHANEBOO, BJJPFADGJNK, BACIHODMFNH, BKKCHILFKAC);
	}

	static ::System::String* FNHFEIGNOAL(::MAKPIILJADI* AFEEHNGANKK, ::DKOEKCCLPBE* DEMCBGIHGFF, ::System::Int32 LOGLKAEPNIM, ::System::String* AOGKHANEBOO, ::System::Collections::Generic::IList_1<::System::String*>* BJJPFADGJNK, ::System::Collections::Generic::IList_1<::System::Int32>* BACIHODMFNH, ::System::String* BKKCHILFKAC)
	{
		return ((::System::String*(*)(::MAKPIILJADI*, ::DKOEKCCLPBE*, ::System::Int32, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Collections::Generic::IList_1<::System::Int32>*, ::System::String*))((::PBYTE)hIl2Cpp + NGOBFPJBIBI_FNHFEIGNOAL_OFFSET))(AFEEHNGANKK, DEMCBGIHGFF, LOGLKAEPNIM, AOGKHANEBOO, BJJPFADGJNK, BACIHODMFNH, BKKCHILFKAC);
	}
};
