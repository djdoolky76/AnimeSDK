#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/TimeZoneInfoOptions.h"
#include "unitysdk/System/TimeZoneInfo_TimeZoneInfoResult.h"
#include "unitysdk/Interop_A4E5A4F758162146_E48B6EC0E65994C0.h"
#include "unitysdk/Interop_A4E5A4F758162146_F6A167995E24B18D.h"
#include "unitysdk/System/Globalization/DaylightTimeStruct.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION.h"
#include "unitysdk/System/TimeZoneInfo_TransitionTime.h"

namespace Microsoft::Win32 { class RegistryKey; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class TimeZoneInfo_AdjustmentRule; }
namespace System { class TimeZoneInfo_CachedData; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_TIMEZONEINFO_CHECKDAYLIGHTSAVINGTIMENOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x142829C0)
#define SYSTEM_TIMEZONEINFO_CHECKISDST_OFFSET UNITYSDK_OFFSET(0x142793C0)
#define SYSTEM_TIMEZONEINFO_COMPAREADJUSTMENTRULETODATETIME_OFFSET UNITYSDK_OFFSET(0x14280120)
#define SYSTEM_TIMEZONEINFO_CONVERTFROMUTC_OFFSET UNITYSDK_OFFSET(0x14284040)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET UNITYSDK_OFFSET(0x14283810)
#define SYSTEM_TIMEZONEINFO_CONVERTTIME_1_OFFSET UNITYSDK_OFFSET(0x1427AC80)
#define SYSTEM_TIMEZONEINFO_CONVERTTIME_OFFSET UNITYSDK_OFFSET(0x14280250)
#define SYSTEM_TIMEZONEINFO_CONVERTTOFROMUTC_OFFSET UNITYSDK_OFFSET(0x142812B0)
#define SYSTEM_TIMEZONEINFO_CONVERTTOUTC_OFFSET UNITYSDK_OFFSET(0x14280230)
#define SYSTEM_TIMEZONEINFO_CONVERTUTCTOTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1427FF60)
#define SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_1_OFFSET UNITYSDK_OFFSET(0x1427FBD0)
#define SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x14281780)
#define SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1427A7C0)
#define SYSTEM_TIMEZONEINFO_ENUMDYNAMICTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x14279840)
#define SYSTEM_TIMEZONEINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1427F6D0)
#define SYSTEM_TIMEZONEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1427F650)
#define SYSTEM_TIMEZONEINFO_FINDIDFROMTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x14284470)
#define SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x14286AB0)
#define SYSTEM_TIMEZONEINFO_FROMSERIALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x14286720)
#define SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULEFORTIME_1_OFFSET UNITYSDK_OFFSET(0x14279C70)
#define SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULEFORTIME_OFFSET UNITYSDK_OFFSET(0x14281F40)
#define SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULES_OFFSET UNITYSDK_OFFSET(0x14285FD0)
#define SYSTEM_TIMEZONEINFO_GETDATETIMENOWUTCOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x14281430)
#define SYSTEM_TIMEZONEINFO_GETDAYLIGHTSAVINGSENDOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x1427C580)
#define SYSTEM_TIMEZONEINFO_GETDAYLIGHTSAVINGSSTARTOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x1427BF10)
#define SYSTEM_TIMEZONEINFO_GETDAYLIGHTTIME_OFFSET UNITYSDK_OFFSET(0x14279D80)
#define SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONEFFECTIVEYEARS_OFFSET UNITYSDK_OFFSET(0x1427F0A0)
#define SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x142810D0)
#define SYSTEM_TIMEZONEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142839F0)
#define SYSTEM_TIMEZONEINFO_GETISAMBIGUOUSTIME_OFFSET UNITYSDK_OFFSET(0x14282CA0)
#define SYSTEM_TIMEZONEINFO_GETISDAYLIGHTSAVINGSFROMUTC_OFFSET UNITYSDK_OFFSET(0x1427ACC0)
#define SYSTEM_TIMEZONEINFO_GETISDAYLIGHTSAVINGS_OFFSET UNITYSDK_OFFSET(0x14279E70)
#define SYSTEM_TIMEZONEINFO_GETISINVALIDTIME_OFFSET UNITYSDK_OFFSET(0x14280760)
#define SYSTEM_TIMEZONEINFO_GETLOCALIZEDNAMESBYREGISTRYKEY_OFFSET UNITYSDK_OFFSET(0x1427DDD0)
#define SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEFROMWIN32DATA_OFFSET UNITYSDK_OFFSET(0x1427F740)
#define SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEINFOWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x14280E10)
#define SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONE_OFFSET UNITYSDK_OFFSET(0x14286050)
#define SYSTEM_TIMEZONEINFO_GETLOCALUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x14276A90)
#define SYSTEM_TIMEZONEINFO_GETPREVIOUSADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x1427EFB0)
#define SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x1427E020)
#define SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONES_OFFSET UNITYSDK_OFFSET(0x14283A60)
#define SYSTEM_TIMEZONEINFO_GETTIMEZONEINFORMATIONFORYEAR_OFFSET UNITYSDK_OFFSET(0x14283220)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_1_OFFSET UNITYSDK_OFFSET(0x142800F0)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_2_OFFSET UNITYSDK_OFFSET(0x14284150)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x1427ACA0)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_1_OFFSET UNITYSDK_OFFSET(0x1427AB20)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_2_OFFSET UNITYSDK_OFFSET(0x1427FE70)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_3_OFFSET UNITYSDK_OFFSET(0x14281F30)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_4_OFFSET UNITYSDK_OFFSET(0x14278960)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x14279A20)
#define SYSTEM_TIMEZONEINFO_GET_BASEUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x14285190)
#define SYSTEM_TIMEZONEINFO_GET_DAYLIGHTNAME_OFFSET UNITYSDK_OFFSET(0x14285840)
#define SYSTEM_TIMEZONEINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1427FF40)
#define SYSTEM_TIMEZONEINFO_GET_HAVEREGISTRY_OFFSET UNITYSDK_OFFSET(0x1427F350)
#define SYSTEM_TIMEZONEINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x14285ED0)
#define SYSTEM_TIMEZONEINFO_GET_LOCAL_OFFSET UNITYSDK_OFFSET(0x14278930)
#define SYSTEM_TIMEZONEINFO_GET_STANDARDNAME_OFFSET UNITYSDK_OFFSET(0x14286A70)
#define SYSTEM_TIMEZONEINFO_GET_SUPPORTSDAYLIGHTSAVINGTIME_OFFSET UNITYSDK_OFFSET(0x142851A0)
#define SYSTEM_TIMEZONEINFO_GET_UTC_OFFSET UNITYSDK_OFFSET(0x14280110)
#define SYSTEM_TIMEZONEINFO_HASSAMERULES_OFFSET UNITYSDK_OFFSET(0x142838A0)
#define SYSTEM_TIMEZONEINFO_ISVALIDADJUSTMENTRULEOFFEST_OFFSET UNITYSDK_OFFSET(0x14285EE0)
#define SYSTEM_TIMEZONEINFO_POPULATEALLSYSTEMTIMEZONESFROMREGISTRY_OFFSET UNITYSDK_OFFSET(0x1427F390)
#define SYSTEM_TIMEZONEINFO_POPULATEALLSYSTEMTIMEZONES_OFFSET UNITYSDK_OFFSET(0x1427F300)
#define SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x14284D40)
#define SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14286300)
#define SYSTEM_TIMEZONEINFO_TOSERIALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x14285860)
#define SYSTEM_TIMEZONEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14286A90)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_1_OFFSET UNITYSDK_OFFSET(0x14284F80)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x14281CB0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIMETODATETIME_OFFSET UNITYSDK_OFFSET(0x14284740)
#define SYSTEM_TIMEZONEINFO_TRYCOMPARESTANDARDDATE_OFFSET UNITYSDK_OFFSET(0x14282950)
#define SYSTEM_TIMEZONEINFO_TRYCOMPARETIMEZONEINFORMATIONTOREGISTRY_OFFSET UNITYSDK_OFFSET(0x142821C0)
#define SYSTEM_TIMEZONEINFO_TRYCREATEADJUSTMENTRULES_OFFSET UNITYSDK_OFFSET(0x1427D110)
#define SYSTEM_TIMEZONEINFO_TRYCREATETIMEZONE_OFFSET UNITYSDK_OFFSET(0x1427E860)
#define SYSTEM_TIMEZONEINFO_TRYGETLOCALIZEDNAMEBYMUINATIVERESOURCE_OFFSET UNITYSDK_OFFSET(0x142851D0)
#define SYSTEM_TIMEZONEINFO_TRYGETLOCALIZEDNAMEBYNATIVERESOURCE_OFFSET UNITYSDK_OFFSET(0x14285640)
#define SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEENTRYFROMREGISTRY_OFFSET UNITYSDK_OFFSET(0x1427D070)
#define SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALMACHINE_1_OFFSET UNITYSDK_OFFSET(0x14287060)
#define SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALMACHINE_OFFSET UNITYSDK_OFFSET(0x1427A8D0)
#define SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALREGISTRY_OFFSET UNITYSDK_OFFSET(0x1427CB00)
#define SYSTEM_TIMEZONEINFO_TRYGETTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1427A610)
#define SYSTEM_TIMEZONEINFO_UTCOFFSETOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x14283880)
#define SYSTEM_TIMEZONEINFO_VALIDATETIMEZONEINFO_OFFSET UNITYSDK_OFFSET(0x14283480)
#define SYSTEM_TIMEZONEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14286550)
#define SYSTEM_TIMEZONEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1427C6D0)
#define SYSTEM_TIMEZONEINFO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1427F960)
#define SYSTEM_TIMEZONEINFO__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1427A840)
#define SYSTEM_TIMEZONEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14279390)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_TypeDefinitionIndex = 42583;

	class TimeZoneInfo : public ::System::Object
	{
	public:
		static ::System::TimeZoneInfo** StaticGet_s_utcTimeZone()
		{
			return (::System::TimeZoneInfo**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0x2C9B8, 2);
		}
		static ::System::TimeZoneInfo_CachedData** StaticGet_s_cachedData()
		{
			return (::System::TimeZoneInfo_CachedData**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0x2C9C0, 2);
		}
		static ::System::Lazy_1<::System::Boolean>** StaticGet_lazyHaveRegistry()
		{
			return (::System::Lazy_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0x2C9C8, 2);
		}
		static ::System::TimeSpan* StaticGet_MaxOffset()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0xD348, 1);
		}
		static ::System::DateTime* StaticGet_s_minDateOnly()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0xD350, 1);
		}
		static ::System::DateTime* StaticGet_s_maxDateOnly()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0xD358, 1);
		}
		static ::System::TimeSpan* StaticGet_MinOffset()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo_TypeDefinitionIndex)->GetStaticField(0xD360, 1);
		}
		::System::String* _daylightDisplayName; // 0x10
		::Il2CppArray<::System::Object*>* _adjustmentRules; // 0x18
		::System::String* _displayName; // 0x20
		::System::String* _standardDisplayName; // 0x28
		::System::String* _id; // 0x30
		::System::Boolean _supportsDaylightSavingTime; // 0x38
		::System::Byte _padding0[0x7];
		::System::TimeSpan _baseUtcOffset; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::Interop_A4E5A4F758162146_F6A167995E24B18D& F28F9024A73369BF, ::System::Boolean EA05ACE90F64A243)
		{
			return ((::System::Void(*)(::PVOID, ::Interop_A4E5A4F758162146_F6A167995E24B18D&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO__CTOR_2_OFFSET))(this, F28F9024A73369BF, EA05ACE90F64A243);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_3(::System::String* F91819856C862CCF, ::System::TimeSpan A4C4FF87C4306658, ::System::String* AABB707A16112D7D, ::System::String* E9C3FA09C730574C, ::System::String* F65D69241E66A253, ::Il2CppArray<::System::Object*>* EB3479486DF79227, ::System::Boolean B40E3C18111B2652)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO__CTOR_3_OFFSET))(this, F91819856C862CCF, A4C4FF87C4306658, AABB707A16112D7D, E9C3FA09C730574C, F65D69241E66A253, EB3479486DF79227, B40E3C18111B2652);
		}

		static ::System::Boolean CheckIsDst(::System::DateTime F4844B65682B98AA, ::System::DateTime E593720934ACDA9A, ::System::DateTime F2D5426E71431823, ::System::Boolean BF41E9532BC0211C, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::DateTime, ::System::DateTime, ::System::Boolean, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CHECKISDST_OFFSET))(F4844B65682B98AA, E593720934ACDA9A, F2D5426E71431823, BF41E9532BC0211C, A33D9A02F5857D77);
		}

		static ::System::UInt32 EnumDynamicTimeZoneInformation(::System::UInt32 B6F591FEE3AE04DE, ::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION& B34247A3D4DA5744)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ENUMDYNAMICTIMEZONEINFORMATION_OFFSET))(B6F591FEE3AE04DE, B34247A3D4DA5744);
		}

		static ::System::TimeSpan GetUtcOffset(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo* F28F9024A73369BF, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET))(E593720934ACDA9A, F28F9024A73369BF, A7D557BFE69CBB13);
		}

		static ::System::TimeZoneInfo_TimeZoneInfoResult TryGetTimeZone(::System::String* F91819856C862CCF, ::System::Boolean EA05ACE90F64A243, ::System::TimeZoneInfo*& E195662459BB85EA, ::System::Exception*& E0AE31CDB5AC59D6, ::System::TimeZoneInfo_CachedData* F11E2404897A3284, ::System::Boolean EF01C677861E07C7)
		{
			return ((::System::TimeZoneInfo_TimeZoneInfoResult(*)(::System::String*, ::System::Boolean, ::System::TimeZoneInfo*&, ::System::Exception*&, ::System::TimeZoneInfo_CachedData*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETTIMEZONE_OFFSET))(F91819856C862CCF, EA05ACE90F64A243, E195662459BB85EA, E0AE31CDB5AC59D6, F11E2404897A3284, EF01C677861E07C7);
		}

		::System::TimeSpan GetUtcOffset_1(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfoOptions A7D557BFE69CBB13, ::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::DateTime, ::System::TimeZoneInfoOptions, ::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_1_OFFSET))(this, A9B4E70B5842A142, A7D557BFE69CBB13, F11E2404897A3284);
		}

		static ::System::Boolean GetIsDaylightSavingsFromUtc(::System::DateTime E593720934ACDA9A, ::System::Int32 A8279C9407222B8F, ::System::TimeSpan A317AA8CEE9B15F7, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Nullable_1<::System::Int32> A4AAE0DC1A981BD8, ::System::Boolean& A31E13061B0595B5, ::System::TimeZoneInfo* F28F9024A73369BF)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::Int32, ::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Nullable_1<::System::Int32>, ::System::Boolean&, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETISDAYLIGHTSAVINGSFROMUTC_OFFSET))(E593720934ACDA9A, A8279C9407222B8F, A317AA8CEE9B15F7, A33D9A02F5857D77, A4AAE0DC1A981BD8, A31E13061B0595B5, F28F9024A73369BF);
		}

		static ::System::TimeZoneInfo_TimeZoneInfoResult TryGetTimeZoneFromLocalRegistry(::System::String* F91819856C862CCF, ::System::TimeZoneInfo*& E195662459BB85EA, ::System::Exception*& E0AE31CDB5AC59D6)
		{
			return ((::System::TimeZoneInfo_TimeZoneInfoResult(*)(::System::String*, ::System::TimeZoneInfo*&, ::System::Exception*&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALREGISTRY_OFFSET))(F91819856C862CCF, E195662459BB85EA, E0AE31CDB5AC59D6);
		}

		static ::System::TimeSpan GetLocalUtcOffset(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETLOCALUTCOFFSET_OFFSET))(A9B4E70B5842A142, A7D557BFE69CBB13);
		}

		static ::System::Void GetSystemTimeZonesWinRTFallback(::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::Void(*)(::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESWINRTFALLBACK_OFFSET))(F11E2404897A3284);
		}

		::System::TimeSpan GetDaylightSavingsStartOffsetFromUtc(::System::TimeSpan A4C4FF87C4306658, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Nullable_1<::System::Int32> A4AAE0DC1A981BD8)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDAYLIGHTSAVINGSSTARTOFFSETFROMUTC_OFFSET))(this, A4C4FF87C4306658, A33D9A02F5857D77, A4AAE0DC1A981BD8);
		}

		static ::System::UInt32 GetDynamicTimeZoneInformationEffectiveYears(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION& B34247A3D4DA5744, ::System::UInt32& B1B66B5CFC1DB453, ::System::UInt32& FB4668E0EF1178DA)
		{
			return ((::System::UInt32(*)(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONEFFECTIVEYEARS_OFFSET))(B34247A3D4DA5744, B1B66B5CFC1DB453, FB4668E0EF1178DA);
		}

		static ::System::Void PopulateAllSystemTimeZones(::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::Void(*)(::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_POPULATEALLSYSTEMTIMEZONES_OFFSET))(F11E2404897A3284);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::TimeZoneInfo* GetLocalTimeZoneFromWin32Data(::Interop_A4E5A4F758162146_F6A167995E24B18D& FE00A58E957DC1AE, ::System::Boolean EA05ACE90F64A243)
		{
			return ((::System::TimeZoneInfo*(*)(::Interop_A4E5A4F758162146_F6A167995E24B18D&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEFROMWIN32DATA_OFFSET))(FE00A58E957DC1AE, EA05ACE90F64A243);
		}

		static ::System::Boolean TryCreateAdjustmentRules(::System::String* F91819856C862CCF, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0& B658B6712BDE3187, ::Il2CppArray<::System::Object*>*& A14E71C173BD3834, ::System::Exception*& E0AE31CDB5AC59D6, ::System::Int32 F779CC86E0A2F5D1)
		{
			return ((::System::Boolean(*)(::System::String*, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0&, ::Il2CppArray<::System::Object*>*&, ::System::Exception*&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYCREATEADJUSTMENTRULES_OFFSET))(F91819856C862CCF, B658B6712BDE3187, A14E71C173BD3834, E0AE31CDB5AC59D6, F779CC86E0A2F5D1);
		}

		static ::System::TimeSpan GetUtcOffset_2(::System::TimeSpan A4C4FF87C4306658, ::System::TimeZoneInfo_AdjustmentRule* B18C61FC2035BC5D)
		{
			return ((::System::TimeSpan(*)(::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_2_OFFSET))(A4C4FF87C4306658, B18C61FC2035BC5D);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_DISPLAYNAME_OFFSET))(this);
		}

		static ::System::DateTime ConvertUtcToTimeZone(::System::Int64 B437C15346E8259F, ::System::TimeZoneInfo* F47392BD16B50118, ::System::Boolean& A31E13061B0595B5)
		{
			return ((::System::DateTime(*)(::System::Int64, ::System::TimeZoneInfo*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTUTCTOTIMEZONE_OFFSET))(B437C15346E8259F, F47392BD16B50118, A31E13061B0595B5);
		}

		static ::System::TimeZoneInfo* get_Utc()
		{
			return ((::System::TimeZoneInfo*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_UTC_OFFSET))();
		}

		::System::Int32 CompareAdjustmentRuleToDateTime(::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::TimeZoneInfo_AdjustmentRule* BCB7DBC7C74A57E7, ::System::DateTime A9B4E70B5842A142, ::System::DateTime F1FD8E48071DB9DD, ::System::Boolean E6CF6DB131AD342A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::TimeZoneInfo_AdjustmentRule*, ::System::TimeZoneInfo_AdjustmentRule*, ::System::DateTime, ::System::DateTime, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_COMPAREADJUSTMENTRULETODATETIME_OFFSET))(this, A33D9A02F5857D77, BCB7DBC7C74A57E7, A9B4E70B5842A142, F1FD8E48071DB9DD, E6CF6DB131AD342A);
		}

		static ::System::DateTime ConvertTime(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfo* E064160F28E9D019, ::System::TimeZoneInfo* F47392BD16B50118, ::System::TimeZoneInfoOptions A7D557BFE69CBB13, ::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::DateTime(*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*, ::System::TimeZoneInfoOptions, ::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTTIME_OFFSET))(A9B4E70B5842A142, E064160F28E9D019, F47392BD16B50118, A7D557BFE69CBB13, F11E2404897A3284);
		}

		static ::System::TimeZoneInfo* GetLocalTimeZoneInfoWinRTFallback()
		{
			return ((::System::TimeZoneInfo*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEINFOWINRTFALLBACK_OFFSET))();
		}

		static ::System::TimeZoneInfo* CreateCustomTimeZone(::System::String* F91819856C862CCF, ::System::TimeSpan A4C4FF87C4306658, ::System::String* AABB707A16112D7D, ::System::String* E9C3FA09C730574C)
		{
			return ((::System::TimeZoneInfo*(*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET))(F91819856C862CCF, A4C4FF87C4306658, AABB707A16112D7D, E9C3FA09C730574C);
		}

		::System::DateTime ConvertToUtc(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeSpan F10FDE47B62ADE12)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::DateTime, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTTOUTC_OFFSET))(this, A9B4E70B5842A142, E8EEEFEA95402DE1, F10FDE47B62ADE12);
		}

		static ::System::TimeSpan GetDateTimeNowUtcOffsetFromUtc(::System::DateTime E593720934ACDA9A, ::System::Boolean& A31E13061B0595B5)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDATETIMENOWUTCOFFSETFROMUTC_OFFSET))(E593720934ACDA9A, A31E13061B0595B5);
		}

		::System::DateTime ConvertToFromUtc(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeSpan F10FDE47B62ADE12, ::System::Boolean A940F0AE45C36692)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::DateTime, ::System::TimeSpan, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTTOFROMUTC_OFFSET))(this, A9B4E70B5842A142, E8EEEFEA95402DE1, F10FDE47B62ADE12, A940F0AE45C36692);
		}

		static ::System::TimeZoneInfo_AdjustmentRule* CreateAdjustmentRuleFromTimeZoneInformation(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION& FE00A58E957DC1AE, ::System::DateTime E02E189B9E26C87D, ::System::DateTime E66D84D67A533A1F, ::System::Int32 F779CC86E0A2F5D1)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION&, ::System::DateTime, ::System::DateTime, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_OFFSET))(FE00A58E957DC1AE, E02E189B9E26C87D, E66D84D67A533A1F, F779CC86E0A2F5D1);
		}

		static ::System::DateTime ConvertTime_1(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfo* E064160F28E9D019, ::System::TimeZoneInfo* F47392BD16B50118, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::DateTime(*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTTIME_1_OFFSET))(A9B4E70B5842A142, E064160F28E9D019, F47392BD16B50118, A7D557BFE69CBB13);
		}

		::System::TimeSpan GetUtcOffset_3(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::DateTime, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_3_OFFSET))(this, A9B4E70B5842A142, A7D557BFE69CBB13);
		}

		::System::TimeZoneInfo_AdjustmentRule* GetAdjustmentRuleForTime(::System::DateTime A9B4E70B5842A142, ::System::Boolean E6CF6DB131AD342A, ::System::Nullable_1<::System::Int32>& A4AAE0DC1A981BD8)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::PVOID, ::System::DateTime, ::System::Boolean, ::System::Nullable_1<::System::Int32>&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULEFORTIME_OFFSET))(this, A9B4E70B5842A142, E6CF6DB131AD342A, A4AAE0DC1A981BD8);
		}

		static ::System::Boolean TryCompareTimeZoneInformationToRegistry(::Interop_A4E5A4F758162146_F6A167995E24B18D& F43E5AC00A52C85D, ::System::String* F91819856C862CCF, ::System::Boolean& EA05ACE90F64A243)
		{
			return ((::System::Boolean(*)(::Interop_A4E5A4F758162146_F6A167995E24B18D&, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYCOMPARETIMEZONEINFORMATIONTOREGISTRY_OFFSET))(F43E5AC00A52C85D, F91819856C862CCF, EA05ACE90F64A243);
		}

		static ::System::Boolean TryCompareStandardDate(::Interop_A4E5A4F758162146_F6A167995E24B18D& F43E5AC00A52C85D, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0& F10C07937F2E0C6E)
		{
			return ((::System::Boolean(*)(::Interop_A4E5A4F758162146_F6A167995E24B18D&, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYCOMPARESTANDARDDATE_OFFSET))(F43E5AC00A52C85D, F10C07937F2E0C6E);
		}

		static ::System::Boolean GetIsDaylightSavings(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Globalization::DaylightTimeStruct ED5371E9CFDFBA60, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Globalization::DaylightTimeStruct, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETISDAYLIGHTSAVINGS_OFFSET))(E593720934ACDA9A, A33D9A02F5857D77, ED5371E9CFDFBA60, A7D557BFE69CBB13);
		}

		static ::System::Boolean GetTimeZoneInformationForYear(::System::UInt16 E9B14BA6BFB5D9AD, ::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION& FCE75525897CC06C, ::Interop_A4E5A4F758162146_F6A167995E24B18D& E3AC9814793F6521)
		{
			return ((::System::Boolean(*)(::System::UInt16, ::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION&, ::Interop_A4E5A4F758162146_F6A167995E24B18D&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETTIMEZONEINFORMATIONFORYEAR_OFFSET))(E9B14BA6BFB5D9AD, FCE75525897CC06C, E3AC9814793F6521);
		}

		static ::System::DateTime ConvertTimeToUtc(::System::DateTime A9B4E70B5842A142, ::System::TimeZoneInfoOptions A7D557BFE69CBB13)
		{
			return ((::System::DateTime(*)(::System::DateTime, ::System::TimeZoneInfoOptions))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET))(A9B4E70B5842A142, A7D557BFE69CBB13);
		}

		static ::System::Boolean UtcOffsetOutOfRange(::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_UTCOFFSETOUTOFRANGE_OFFSET))(A9B543FB0CE9D405);
		}

		static ::System::Void PopulateAllSystemTimeZonesFromRegistry(::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::Void(*)(::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_POPULATEALLSYSTEMTIMEZONESFROMREGISTRY_OFFSET))(F11E2404897A3284);
		}

		::System::Boolean Equals_1(::System::TimeZoneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETHASHCODE_OFFSET))(this);
		}

		static ::System::TimeSpan GetUtcOffsetFromUtc(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo* F28F9024A73369BF)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_OFFSET))(E593720934ACDA9A, F28F9024A73369BF);
		}

		static ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::TimeZoneInfo*>* GetSystemTimeZones()
		{
			return ((::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::TimeZoneInfo*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONES_OFFSET))();
		}

		static ::System::Boolean TransitionTimeFromTimeZoneInformation(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION FE00A58E957DC1AE, ::System::TimeZoneInfo_TransitionTime& F2034719819BDAFE, ::System::Boolean B055F84243CCB427)
		{
			return ((::System::Boolean(*)(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION, ::System::TimeZoneInfo_TransitionTime&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_OFFSET))(FE00A58E957DC1AE, F2034719819BDAFE, B055F84243CCB427);
		}

		::System::TimeZoneInfo_AdjustmentRule* GetAdjustmentRuleForTime_1(::System::DateTime A9B4E70B5842A142, ::System::Nullable_1<::System::Int32>& A4AAE0DC1A981BD8)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::PVOID, ::System::DateTime, ::System::Nullable_1<::System::Int32>&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULEFORTIME_1_OFFSET))(this, A9B4E70B5842A142, A4AAE0DC1A981BD8);
		}

		::System::DateTime ConvertFromUtc(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeSpan F10FDE47B62ADE12)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::DateTime, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CONVERTFROMUTC_OFFSET))(this, A9B4E70B5842A142, E8EEEFEA95402DE1, F10FDE47B62ADE12);
		}

		::System::Boolean HasSameRules(::System::TimeZoneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_HASSAMERULES_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Boolean GetIsAmbiguousTime(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Globalization::DaylightTimeStruct ED5371E9CFDFBA60)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Globalization::DaylightTimeStruct))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETISAMBIGUOUSTIME_OFFSET))(E593720934ACDA9A, A33D9A02F5857D77, ED5371E9CFDFBA60);
		}

		static ::System::TimeSpan GetUtcOffsetFromUtc_1(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo* F28F9024A73369BF, ::System::Boolean& E512E4738E378B6E)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_1_OFFSET))(E593720934ACDA9A, F28F9024A73369BF, E512E4738E378B6E);
		}

		static ::System::String* FindIdFromTimeZoneInformation(::Interop_A4E5A4F758162146_F6A167995E24B18D& F43E5AC00A52C85D, ::System::Boolean& EA05ACE90F64A243)
		{
			return ((::System::String*(*)(::Interop_A4E5A4F758162146_F6A167995E24B18D&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_FINDIDFROMTIMEZONEINFORMATION_OFFSET))(F43E5AC00A52C85D, EA05ACE90F64A243);
		}

		::System::Globalization::DaylightTimeStruct GetDaylightTime(::System::Int32 A8279C9407222B8F, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Nullable_1<::System::Int32> A4AAE0DC1A981BD8)
		{
			return ((::System::Globalization::DaylightTimeStruct(*)(::PVOID, ::System::Int32, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDAYLIGHTTIME_OFFSET))(this, A8279C9407222B8F, A33D9A02F5857D77, A4AAE0DC1A981BD8);
		}

		static ::System::DateTime TransitionTimeToDateTime(::System::Int32 A8279C9407222B8F, ::System::TimeZoneInfo_TransitionTime F2034719819BDAFE)
		{
			return ((::System::DateTime(*)(::System::Int32, ::System::TimeZoneInfo_TransitionTime))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRANSITIONTIMETODATETIME_OFFSET))(A8279C9407222B8F, F2034719819BDAFE);
		}

		::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::System::Object* E2BC5F5CB3DD818F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET))(this, E2BC5F5CB3DD818F);
		}

		static ::System::Boolean TransitionTimeFromTimeZoneInformation_1(::Interop_A4E5A4F758162146_E48B6EC0E65994C0& FE00A58E957DC1AE, ::System::TimeZoneInfo_TransitionTime& F2034719819BDAFE, ::System::Boolean B055F84243CCB427)
		{
			return ((::System::Boolean(*)(::Interop_A4E5A4F758162146_E48B6EC0E65994C0&, ::System::TimeZoneInfo_TransitionTime&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_1_OFFSET))(FE00A58E957DC1AE, F2034719819BDAFE, B055F84243CCB427);
		}

		::System::TimeZoneInfo_AdjustmentRule* GetPreviousAdjustmentRule(::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Nullable_1<::System::Int32> A4AAE0DC1A981BD8)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::PVOID, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETPREVIOUSADJUSTMENTRULE_OFFSET))(this, A33D9A02F5857D77, A4AAE0DC1A981BD8);
		}

		static ::System::Boolean TryGetTimeZoneEntryFromRegistry(::Microsoft::Win32::RegistryKey* A4976DFCF4542F84, ::System::String* E72BDBB74FF9E4A2, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0& E5324E12D1F34BE1)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::RegistryKey*, ::System::String*, ::Interop_A4E5A4F758162146_E48B6EC0E65994C0&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEENTRYFROMREGISTRY_OFFSET))(A4976DFCF4542F84, E72BDBB74FF9E4A2, E5324E12D1F34BE1);
		}

		::System::TimeSpan get_BaseUtcOffset()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_BASEUTCOFFSET_OFFSET))(this);
		}

		::System::Boolean get_SupportsDaylightSavingTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_SUPPORTSDAYLIGHTSAVINGTIME_OFFSET))(this);
		}

		static ::System::TimeZoneInfo* TryCreateTimeZone(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION FE00A58E957DC1AE)
		{
			return ((::System::TimeZoneInfo*(*)(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYCREATETIMEZONE_OFFSET))(FE00A58E957DC1AE);
		}

		static ::System::String* TryGetLocalizedNameByMuiNativeResource(::System::String* B0693192753DA232)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETLOCALIZEDNAMEBYMUINATIVERESOURCE_OFFSET))(B0693192753DA232);
		}

		::System::String* get_DaylightName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_DAYLIGHTNAME_OFFSET))(this);
		}

		::System::String* ToSerializedString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TOSERIALIZEDSTRING_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_ID_OFFSET))(this);
		}

		static ::System::Void ValidateTimeZoneInfo(::System::String* F91819856C862CCF, ::System::TimeSpan A4C4FF87C4306658, ::Il2CppArray<::System::Object*>* EB3479486DF79227, ::System::Boolean& E858FEB826CF20BC)
		{
			return ((::System::Void(*)(::System::String*, ::System::TimeSpan, ::Il2CppArray<::System::Object*>*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_VALIDATETIMEZONEINFO_OFFSET))(F91819856C862CCF, A4C4FF87C4306658, EB3479486DF79227, E858FEB826CF20BC);
		}

		::Il2CppArray<::System::Object*>* GetAdjustmentRules()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULES_OFFSET))(this);
		}

		static ::System::TimeZoneInfo_AdjustmentRule* CreateAdjustmentRuleFromTimeZoneInformation_1(::Interop_A4E5A4F758162146_E48B6EC0E65994C0& FE00A58E957DC1AE, ::System::DateTime E02E189B9E26C87D, ::System::DateTime E66D84D67A533A1F, ::System::Int32 F779CC86E0A2F5D1)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::Interop_A4E5A4F758162146_E48B6EC0E65994C0&, ::System::DateTime, ::System::DateTime, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_1_OFFSET))(FE00A58E957DC1AE, E02E189B9E26C87D, E66D84D67A533A1F, F779CC86E0A2F5D1);
		}

		static ::System::UInt32 GetDynamicTimeZoneInformation(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION& ACED0F322D8A1AFA)
		{
			return ((::System::UInt32(*)(::System::TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATION_OFFSET))(ACED0F322D8A1AFA);
		}

		static ::System::TimeZoneInfo* GetLocalTimeZone(::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::TimeZoneInfo*(*)(::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONE_OFFSET))(F11E2404897A3284);
		}

		static ::System::Boolean GetIsInvalidTime(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77, ::System::Globalization::DaylightTimeStruct ED5371E9CFDFBA60)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::TimeZoneInfo_AdjustmentRule*, ::System::Globalization::DaylightTimeStruct))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETISINVALIDTIME_OFFSET))(E593720934ACDA9A, A33D9A02F5857D77, ED5371E9CFDFBA60);
		}

		static ::System::Boolean get_HaveRegistry()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_HAVEREGISTRY_OFFSET))();
		}

		static ::System::Boolean CheckDaylightSavingTimeNotSupported(::Interop_A4E5A4F758162146_F6A167995E24B18D& F43E5AC00A52C85D)
		{
			return ((::System::Boolean(*)(::Interop_A4E5A4F758162146_F6A167995E24B18D&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CHECKDAYLIGHTSAVINGTIMENOTSUPPORTED_OFFSET))(F43E5AC00A52C85D);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::TimeSpan GetUtcOffset_4(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_4_OFFSET))(this, A9B4E70B5842A142);
		}

		static ::System::TimeZoneInfo* FromSerializedString(::System::String* FF234AD3F764F6AB)
		{
			return ((::System::TimeZoneInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_FROMSERIALIZEDSTRING_OFFSET))(FF234AD3F764F6AB);
		}

		::System::String* get_StandardName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_STANDARDNAME_OFFSET))(this);
		}

		static ::System::Boolean IsValidAdjustmentRuleOffest(::System::TimeSpan A4C4FF87C4306658, ::System::TimeZoneInfo_AdjustmentRule* B18C61FC2035BC5D)
		{
			return ((::System::Boolean(*)(::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ISVALIDADJUSTMENTRULEOFFEST_OFFSET))(A4C4FF87C4306658, B18C61FC2035BC5D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void GetLocalizedNamesByRegistryKey(::Microsoft::Win32::RegistryKey* A4976DFCF4542F84, ::System::String*& AABB707A16112D7D, ::System::String*& F8124AB9A1703842, ::System::String*& E86E3F04C364BE95)
		{
			return ((::System::Void(*)(::Microsoft::Win32::RegistryKey*, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETLOCALIZEDNAMESBYREGISTRYKEY_OFFSET))(A4976DFCF4542F84, AABB707A16112D7D, F8124AB9A1703842, E86E3F04C364BE95);
		}

		static ::System::TimeZoneInfo* FindSystemTimeZoneByIdWinRTFallback(::System::String* F91819856C862CCF)
		{
			return ((::System::TimeZoneInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDWINRTFALLBACK_OFFSET))(F91819856C862CCF);
		}

		static ::System::String* TryGetLocalizedNameByNativeResource(::System::String* F70FDBCF6787E861, ::System::Int32 B0693192753DA232)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETLOCALIZEDNAMEBYNATIVERESOURCE_OFFSET))(F70FDBCF6787E861, B0693192753DA232);
		}

		static ::System::TimeZoneInfo_TimeZoneInfoResult TryGetTimeZoneFromLocalMachine(::System::String* F91819856C862CCF, ::System::Boolean EA05ACE90F64A243, ::System::TimeZoneInfo*& E195662459BB85EA, ::System::Exception*& E0AE31CDB5AC59D6, ::System::TimeZoneInfo_CachedData* F11E2404897A3284)
		{
			return ((::System::TimeZoneInfo_TimeZoneInfoResult(*)(::System::String*, ::System::Boolean, ::System::TimeZoneInfo*&, ::System::Exception*&, ::System::TimeZoneInfo_CachedData*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALMACHINE_OFFSET))(F91819856C862CCF, EA05ACE90F64A243, E195662459BB85EA, E0AE31CDB5AC59D6, F11E2404897A3284);
		}

		static ::System::TimeZoneInfo* get_Local()
		{
			return ((::System::TimeZoneInfo*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GET_LOCAL_OFFSET))();
		}

		static ::System::TimeSpan GetUtcOffsetFromUtc_2(::System::DateTime E593720934ACDA9A, ::System::TimeZoneInfo* F28F9024A73369BF, ::System::Boolean& E512E4738E378B6E, ::System::Boolean& A31E13061B0595B5)
		{
			return ((::System::TimeSpan(*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_2_OFFSET))(E593720934ACDA9A, F28F9024A73369BF, E512E4738E378B6E, A31E13061B0595B5);
		}

		static ::System::TimeZoneInfo_TimeZoneInfoResult TryGetTimeZoneFromLocalMachine_1(::System::String* F91819856C862CCF, ::System::TimeZoneInfo*& E195662459BB85EA, ::System::Exception*& E0AE31CDB5AC59D6)
		{
			return ((::System::TimeZoneInfo_TimeZoneInfoResult(*)(::System::String*, ::System::TimeZoneInfo*&, ::System::Exception*&))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_TRYGETTIMEZONEFROMLOCALMACHINE_1_OFFSET))(F91819856C862CCF, E195662459BB85EA, E0AE31CDB5AC59D6);
		}

		::System::TimeSpan GetDaylightSavingsEndOffsetFromUtc(::System::TimeSpan A4C4FF87C4306658, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_GETDAYLIGHTSAVINGSENDOFFSETFROMUTC_OFFSET))(this, A4C4FF87C4306658, A33D9A02F5857D77);
		}
	};
}
