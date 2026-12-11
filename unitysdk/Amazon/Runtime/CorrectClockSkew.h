#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/DateTime.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_CORRECTCLOCKSKEW_GETCLOCKCORRECTIONFORENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5FBE50)
#define AMAZON_RUNTIME_CORRECTCLOCKSKEW_GETCORRECTEDUTCNOWFORENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5DFF30)
#define AMAZON_RUNTIME_CORRECTCLOCKSKEW_GET_GLOBALCLOCKCORRECTION_OFFSET UNITYSDK_OFFSET(0xD5FC060)
#define AMAZON_RUNTIME_CORRECTCLOCKSKEW_SETCLOCKCORRECTIONFORENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5FC1D0)
#define AMAZON_RUNTIME_CORRECTCLOCKSKEW_SET_GLOBALCLOCKCORRECTION_OFFSET UNITYSDK_OFFSET(0xD5FC450)
#define AMAZON_RUNTIME_CORRECTCLOCKSKEW__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5FC0E0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int CorrectClockSkew_TypeDefinitionIndex = 41306;

	class CorrectClockSkew : public ::System::Object
	{
	public:
		static ::System::Threading::ReaderWriterLockSlim** StaticGet_manualClockCorrectionLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(CorrectClockSkew_TypeDefinitionIndex)->GetStaticField(0x2878, 2);
		}
		static ::System::Threading::ReaderWriterLockSlim** StaticGet_clockCorrectionDictionaryLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(CorrectClockSkew_TypeDefinitionIndex)->GetStaticField(0x2880, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::TimeSpan>** StaticGet_clockCorrectionDictionary()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::String*, ::System::TimeSpan>**)Il2CppClass::FromTypeDefinitionIndex(CorrectClockSkew_TypeDefinitionIndex)->GetStaticField(0x2888, 2);
		}
		static ::System::Nullable_1<::System::TimeSpan>* StaticGet_manualClockCorrection()
		{
			return (::System::Nullable_1<::System::TimeSpan>*)Il2CppClass::FromTypeDefinitionIndex(CorrectClockSkew_TypeDefinitionIndex)->GetStaticField(0x1E0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW__CCTOR_OFFSET))();
		}

		static ::System::TimeSpan GetClockCorrectionForEndpoint(::System::String* B3EE13D8C702BF8F)
		{
			return ((::System::TimeSpan(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW_GETCLOCKCORRECTIONFORENDPOINT_OFFSET))(B3EE13D8C702BF8F);
		}

		static ::System::Nullable_1<::System::TimeSpan> get_GlobalClockCorrection()
		{
			return ((::System::Nullable_1<::System::TimeSpan>(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW_GET_GLOBALCLOCKCORRECTION_OFFSET))();
		}

		static ::System::Void SetClockCorrectionForEndpoint(::System::String* B3EE13D8C702BF8F, ::System::TimeSpan E26758B57CC3B758)
		{
			return ((::System::Void(*)(::System::String*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW_SETCLOCKCORRECTIONFORENDPOINT_OFFSET))(B3EE13D8C702BF8F, E26758B57CC3B758);
		}

		static ::System::DateTime GetCorrectedUtcNowForEndpoint(::System::String* B3EE13D8C702BF8F)
		{
			return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW_GETCORRECTEDUTCNOWFORENDPOINT_OFFSET))(B3EE13D8C702BF8F);
		}

		static ::System::Void set_GlobalClockCorrection(::System::Nullable_1<::System::TimeSpan> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::TimeSpan>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CORRECTCLOCKSKEW_SET_GLOBALCLOCKCORRECTION_OFFSET))(E195662459BB85EA);
		}
	};
}
