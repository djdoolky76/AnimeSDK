#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCommonPlatformSettings.h"

namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_AA1278F894A0C544_OFFSET UNITYSDK_OFFSET(0x60F9AB0)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ACD72F9EC77ABF43_OFFSET UNITYSDK_OFFSET(0x60F9470)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_BDDBA56A6B16DFAC_OFFSET UNITYSDK_OFFSET(0x60F96F0)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_BE2B7061E5F4D954_OFFSET UNITYSDK_OFFSET(0x60F94A0)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_E1C9A1368BED5F7F_OFFSET UNITYSDK_OFFSET(0x60F9A80)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_E4B526560FD05E14_OFFSET UNITYSDK_OFFSET(0x60F9370)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_F1C59D85A4762A7D_OFFSET UNITYSDK_OFFSET(0x60F9B00)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x60F9570)

inline static constexpr unsigned int AkWwiseInitializationSettings_PlatformSettings_TypeDefinitionIndex = 55796;

class AkWwiseInitializationSettings_PlatformSettings : public ::AkCommonPlatformSettings
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IgnorePropertyNameList; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* GlobalPropertyNameList; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* F2EC37BF02878179; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void E4B526560FD05E14(::System::String* A9EB664269C88BEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_E4B526560FD05E14_OFFSET))(this, A9EB664269C88BEA);
	}

	::System::Boolean ACD72F9EC77ABF43(::System::String* A9EB664269C88BEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ACD72F9EC77ABF43_OFFSET))(this, A9EB664269C88BEA);
	}

	::System::Void BE2B7061E5F4D954(::System::String* A9EB664269C88BEA, ::System::Boolean BB1BDA90C32C9FBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_BE2B7061E5F4D954_OFFSET))(this, A9EB664269C88BEA, BB1BDA90C32C9FBF);
	}

	::System::Void BDDBA56A6B16DFAC(::System::Collections::IEnumerable* E0C6AA9B7072EAAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_BDDBA56A6B16DFAC_OFFSET))(this, E0C6AA9B7072EAAA);
	}

	::System::Boolean E1C9A1368BED5F7F(::System::String* A9EB664269C88BEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_E1C9A1368BED5F7F_OFFSET))(this, A9EB664269C88BEA);
	}

	::System::Collections::Generic::HashSet_1<::System::String*>* AA1278F894A0C544()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_AA1278F894A0C544_OFFSET))(this);
	}

	::System::Void F1C59D85A4762A7D(::System::Collections::Generic::HashSet_1<::System::String*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_F1C59D85A4762A7D_OFFSET))(this, E195662459BB85EA);
	}
};
