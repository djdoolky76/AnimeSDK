#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPBPJCKKFAJ_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x1397A940)
#define CPBPJCKKFAJ_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1397A600)
#define CPBPJCKKFAJ_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1397AA80)
#define CPBPJCKKFAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1397A500)

inline static constexpr unsigned int CPBPJCKKFAJ_TypeDefinitionIndex = 65804;

class CPBPJCKKFAJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* MHOPCIEBOAJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HLCGDDNCFFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPBPJCKKFAJ__CTOR_OFFSET))(this);
	}

	::System::Void FOMLABKAFGI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CPBPJCKKFAJ_FOMLABKAFGI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean EPGDPKGFLCF(::Il2CppArray<::System::String*>* APHKBGGOBEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + CPBPJCKKFAJ_EPGDPKGFLCF_OFFSET))(this, APHKBGGOBEE);
	}

	::System::Void MKNFDNBLCAG(::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::System::String*>* MGGDHLMIPCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CPBPJCKKFAJ_MKNFDNBLCAG_OFFSET))(this, GDNBCIDDGGF, MGGDHLMIPCC);
	}
};
