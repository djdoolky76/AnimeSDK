#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define DLAAPHFNPCC_CDBHCJBMHOG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15BC7C20)
#define DLAAPHFNPCC_CDBHCJBMHOG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15BC7CB0)
#define DLAAPHFNPCC_CDBHCJBMHOG_INVOKE_OFFSET UNITYSDK_OFFSET(0x15BC7900)
#define DLAAPHFNPCC_CDBHCJBMHOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC78F0)

inline static constexpr unsigned int DLAAPHFNPCC_CDBHCJBMHOG_TypeDefinitionIndex = 69770;

class DLAAPHFNPCC_CDBHCJBMHOG : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_CDBHCJBMHOG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* Invoke(::System::Int32 AMPCJAGPKHP, ::System::Int32 ABPJOIAFCAM)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_CDBHCJBMHOG_INVOKE_OFFSET))(this, AMPCJAGPKHP, ABPJOIAFCAM);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 AMPCJAGPKHP, ::System::Int32 ABPJOIAFCAM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_CDBHCJBMHOG_BEGININVOKE_OFFSET))(this, AMPCJAGPKHP, ABPJOIAFCAM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_CDBHCJBMHOG_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
