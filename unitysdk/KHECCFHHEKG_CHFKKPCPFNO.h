#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class KHECCFHHEKG;
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera::CameraSequence { class CoreDataBindingResolver; }
namespace PipelineCamera::CameraSequence { class CoreDataCollection; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHECCFHHEKG_CHFKKPCPFNO_JMCDJJPFICE_OFFSET UNITYSDK_OFFSET(0x14AE2820)
#define KHECCFHHEKG_CHFKKPCPFNO_LDAANOMPNMD_OFFSET UNITYSDK_OFFSET(0x14AE27E0)
#define KHECCFHHEKG_CHFKKPCPFNO_LODFCDEEFOD_OFFSET UNITYSDK_OFFSET(0x14AE2800)
#define KHECCFHHEKG_CHFKKPCPFNO_NFIBOPLCFJP_OFFSET UNITYSDK_OFFSET(0x14AE27C0)
#define KHECCFHHEKG_CHFKKPCPFNO_ODJMEACJEAP_OFFSET UNITYSDK_OFFSET(0x14AE2860)
#define KHECCFHHEKG_CHFKKPCPFNO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14AE2880)
#define KHECCFHHEKG_CHFKKPCPFNO_OMFDHCGLKNB_OFFSET UNITYSDK_OFFSET(0x14AE2840)
#define KHECCFHHEKG_CHFKKPCPFNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE27B0)

inline static constexpr unsigned int KHECCFHHEKG_CHFKKPCPFNO_TypeDefinitionIndex = 93465;

class KHECCFHHEKG_CHFKKPCPFNO : public ::System::Object
{
public:
	::KHECCFHHEKG* PEJHMAJJIIL; // 0x10

	::System::Void _ctor(::KHECCFHHEKG* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::KHECCFHHEKG*))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Collections::Generic::List_1<::System::Object*>* NFIBOPLCFJP()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_NFIBOPLCFJP_OFFSET))(this);
	}

	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* LDAANOMPNMD()
	{
		return ((::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_LDAANOMPNMD_OFFSET))(this);
	}

	::PipelineCamera::CameraSequence::CoreDataBindingResolver* LODFCDEEFOD()
	{
		return ((::PipelineCamera::CameraSequence::CoreDataBindingResolver*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_LODFCDEEFOD_OFFSET))(this);
	}

	::Foundation::Unreal::FName JMCDJJPFICE()
	{
		return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_JMCDJJPFICE_OFFSET))(this);
	}

	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* OMFDHCGLKNB()
	{
		return ((::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_OMFDHCGLKNB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* ODJMEACJEAP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_ODJMEACJEAP_OFFSET))(this);
	}

	::PipelineCamera::CameraSequence::CoreDataCollection* OLCNOHFOOAE()
	{
		return ((::PipelineCamera::CameraSequence::CoreDataCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_CHFKKPCPFNO_OLCNOHFOOAE_OFFSET))(this);
	}
};
