#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ANKDHMBHMBN.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEDKIBPIAPN_NPNKKHKELMH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1A715CE0)
#define LEDKIBPIAPN_NPNKKHKELMH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1A715D80)
#define LEDKIBPIAPN_NPNKKHKELMH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1A7157F0)
#define LEDKIBPIAPN_NPNKKHKELMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7157E0)

inline static constexpr unsigned int LEDKIBPIAPN_NPNKKHKELMH_TypeDefinitionIndex = 69692;

class LEDKIBPIAPN_NPNKKHKELMH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_NPNKKHKELMH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 NLNMPJOJNGE, ::System::Collections::Generic::List_1<::System::Int32>* ADPOFIJBNOF, ::ANKDHMBHMBN PJOALPJLBHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::ANKDHMBHMBN))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_NPNKKHKELMH_INVOKE_OFFSET))(this, NLNMPJOJNGE, ADPOFIJBNOF, PJOALPJLBHE);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 NLNMPJOJNGE, ::System::Collections::Generic::List_1<::System::Int32>* ADPOFIJBNOF, ::ANKDHMBHMBN PJOALPJLBHE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::ANKDHMBHMBN, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_NPNKKHKELMH_BEGININVOKE_OFFSET))(this, NLNMPJOJNGE, ADPOFIJBNOF, PJOALPJLBHE, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_NPNKKHKELMH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
